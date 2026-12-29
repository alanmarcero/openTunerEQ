# openTunerEQ

Five-band equalizer with note-snapped frequency controls, a Vicanek matched analog filter engine, per-band dynamic EQ and drive, and a live audio analyzer.

[Download latest release](https://github.com/alanmarcero/openTunerEQ/releases/latest) | [Install with OpenVST Manager](https://github.com/alanmarcero/alan-m-OpenVSTManager/releases/latest) | [All plugins](https://alanmarcero.com/plugins)

![openTunerEQ main editor and live spectrum analyzer](docs/screenshots/preview.png)

## Features

- Five independent bands with enable toggle, frequency (20 Hz to 20 kHz), gain (-24 to +24 dB), Q (0.1 to 18), filter shape, channel placement, dynamic range (-24 to +24 dB), and drive (0% to 100%).
- Seven filter shapes per band: Bell, Low shelf, High shelf, High pass, Low pass, Notch, and Band pass. High-pass and low-pass filters offer 12, 24, 48, and 96 dB/oct slopes.
- Vicanek matched second-order digital filter design keeps high-frequency magnitude responses aligned with their analog prototypes near Nyquist, with selectable Symmetric Q, Constant Q, and Proportional Q laws on Bell bands.
- Per-band stereo placement on Stereo, Left, Right, Mid, or Side. Optional Phase align inserts an all-pass companion network on the untouched channel for one-sided cuts.
- Note snapping locks band frequencies to 12-tone equal temperament semitones (with adjustable A4 reference from 400.0 to 480.0 Hz, sharp or flat spelling, semitone stepping, and an interactive piano strip). Turning Snap to notes off allows free frequency tuning while still displaying the nearest note and cents offset.
- Global EQ gain scale (0% to 200%), K-weighted auto-gain compensation, selected-band solo monitoring, dynamic threshold (-60 to 0 dB), output trim (-24 to +12 dB), and global bypass with zero added latency.
- Real-time analyzer with Spectrum, Bars, and Spectrogram styles, Before EQ or After EQ source selection, Freeze toggle, Slow (24 dB/s) / Medium (48 dB/s) / Fast (96 dB/s) release, and 0 / 3 / 4.5 / 6 dB/oct tilt.
- Interactive response graph: drag nodes for frequency and gain (hold Shift for fine moves), scroll to adjust Q, double-click to bypass a band, and Alt/Option-click to move the selected band.
- Workflow suite bar with Undo/Redo (Cmd/Ctrl+Z, Shift+Cmd/Ctrl+Z), A/B comparison slots with copy controls (A to B, B to A), per-parameter right-click MIDI CC mapping, and 11 factory presets plus user preset storage in `Documents/Alan Marcero/openTunerEQ/Presets`.

## Screenshots

Shaped multi-band curve with a dashed Side (`S`) band response and Bars analyzer mode selected:

![openTunerEQ shaped EQ curve with side placement](assets/native-ui-bars.png)

## Installation

Recommended: install and keep the plugin updated with [OpenVST Manager](https://github.com/alanmarcero/alan-m-OpenVSTManager/releases/latest).

Manual install on Windows x64:

1. Download `openTunerEQ-Windows-x64.zip` from the [latest release](https://github.com/alanmarcero/openTunerEQ/releases/latest).
2. Extract `openTunerEQ.vst3` into `C:\Program Files\Common Files\VST3\`.
3. Optionally extract the standalone executable to any folder and run it directly.
4. Rescan plugins in your DAW.

Standard plugin folders if building or installing on other platforms:

| Platform | Format | Default folder |
| --- | --- | --- |
| Windows | VST3 | `C:\Program Files\Common Files\VST3\` |
| macOS | VST3 | `~/Library/Audio/Plug-Ins/VST3/` |
| macOS | AU | `~/Library/Audio/Plug-Ins/Components/` |
| Linux | VST3 | `~/.vst3/` |

## Formats and platforms

| Platform | CMake targets | Prebuilt GitHub release |
| --- | --- | --- |
| Windows x64 | VST3, Standalone | `openTunerEQ-Windows-x64.zip` |
| macOS 11+ | VST3, Audio Unit (AU), Standalone | Build from source |
| Linux | VST3, Standalone | Build from source |

All plugins in this suite are in beta. macOS and Linux release builds are not kept up to date yet, so the Windows x64 build is the current prebuilt download. Features and UI layouts can change between releases.

Mono and stereo channel layouts are supported with 0 samples of reported latency.

## Build from source

Requires CMake 3.22 or newer and a C++20 compiler. CMake fetches JUCE 8.0.9 automatically via `FetchContent`.

```sh
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
ctest --test-dir build --output-on-failure
```

To build only the DSP core library and unit tests without JUCE:

```sh
cmake -B build-core -DCMAKE_BUILD_TYPE=Release -DOTE_BUILD_PLUGIN=OFF
cmake --build build-core --parallel
ctest --test-dir build-core --output-on-failure
```

## License

GNU Affero General Public License v3.0 (AGPL-3.0). See [LICENSE](LICENSE) and [THIRD_PARTY.md](THIRD_PARTY.md) for full terms. JUCE remains under its own license.
