#pragma once
#include "ABCompare.h"
#include "ParameterUndo.h"
#include "PresetStore.h"
#include "Theme.h"
class TunerProcessor;
namespace suite {
std::unique_ptr<juce::Component> createPresetBrowser(TunerProcessor&, juce::LookAndFeel&);
class SuiteBar final : public juce::Component {
public:
    explicit SuiteBar(TunerProcessor&);
    ~SuiteBar() override;
    void resized() override;
    void refresh();
private:
    TunerProcessor& processor;
    ParameterUndo& history;
    ABCompare& compare;
    PresetStore& presets;
    ui::PopupSafeControl<juce::TextButton> undoButton {"Undo"}, redoButton {"Redo"}, slotA {"A"}, slotB {"B"};
    ui::PopupSafeControl<juce::TextButton> copyAtoB {"A to B"}, copyBtoA {"B to A"}, presetButton {"Presets"}, previousButton {"<"}, nextButton {">"};
    juce::Component::SafePointer<juce::CallOutBox> callout;
    juce::Component::SafePointer<juce::Component> activeBrowser;
    bool lastSlotB = false;
    juce::String lastPresetTitle;
    void openBrowser();
};
}
