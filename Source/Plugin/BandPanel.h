#pragma once
#include "PluginProcessor.h"
#include "Theme.h"
class NoteSlider final : public ui::PopupSafeControl<juce::Slider> {
public:
    explicit NoteSlider(TunerProcessor& p) : processor(p) {}
    double snapValue(double attempted, DragMode) override;
private:
    TunerProcessor& processor;
};
class BandPanel final : public juce::Component {
public:
    BandPanel(TunerProcessor&, int band);
    void paint(juce::Graphics&) override;
    void resized() override;
    void mouseDown(const juce::MouseEvent&) override;
    void refresh();
    void setSelected(bool selected);
    void chooseNote(int midi);
    std::function<void(int)> onSelect;
private:
    TunerProcessor& processor;
    int index;
    bool selected = false, updating = false, bandEnabled = true;
    juce::Colour colour;
    ui::PopupSafeControl<juce::TextButton> enabled {"On"}, down {"-"}, up {"+"};
    ui::PopupSafeControl<juce::ComboBox> note, octave, shape, slope, placement;
    NoteSlider frequency;
    ui::PopupSafeControl<juce::Slider> gain, q, dynamic, drive;
    juce::Label hz, cents;
    ui::LevelMeter level;
    std::unique_ptr<params::State::ButtonAttachment> enabledAttachment;
    std::unique_ptr<params::State::ComboBoxAttachment> shapeAttachment, slopeAttachment, placementAttachment;
    std::unique_ptr<params::State::SliderAttachment> frequencyAttachment, gainAttachment, qAttachment, dynamicAttachment, driveAttachment;
    bool lastFlats = false;
    void populateNotes();
};
