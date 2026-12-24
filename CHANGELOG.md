# Changelog

## v1.9.8

- Keeps the Shape, Slope, and phase-align settings of both filter banks fixed while a change to them crossfades, so neither bank switches onto stale filter state.
- Builds a Bell cut as the inverse of the same-size Bell boost, which fixes the cut depth at the center frequency and the response near Nyquist.
- Adds a 5 Hz DC blocker after the Drive saturation in each band.
- Replaces non-finite input samples (NaN, infinity) with zero before they reach the filters.
- Adds an app icon to the Windows and macOS builds.
- Refreshes the README.

## v1.9.7

- Unifies parameter locking across all parameters under a single Right/Alt-click `Lock Param` menu item (checked when enabled) and removes separate lock icons and section locks.
- Adds a Value submenu alongside MIDI CC in knob/control right-click menus.

## v1.9.6

- Adds right-click MIDI CC parameter assignments saved with the session.

## v1.9.5

- Detaches the preset browser list model on destruction, clamps spectrum interpolation indices, guards non-positive A4 references, and bounds sample rates to `[8000, 384000]` Hz.

## v1.9.4

- Polishes the editor controls and layout.
- Aligns the JUCE 8 license and hardens CI.

## v1.9.3

- **Parameter Locking:** Fix parameter lock test compilation on Windows and release v1.9.3.

## v1.9.2

- **Parameter Locking:** Add per-parameter locking across every plugin parameter, persisted in session state and preserved across preset loads and randomization.

## v1.9.1

- **UI & Suite Fixes:** UI polish, unit formatting and typed-value entry, inactive control dimming, per-slot A/B undo, inline preset confirms, peak-hold meters, uniform scaling, and screen-reader titles.

## v1.9.0

- **Matched & ZDF Filters:** Upgraded low-pass filters to reach `-inf dB` at Nyquist without stopband leakage, and switched to click-free ZDF TPT SVFs across fast pitch-snapped sweeps.
- **Musical Bell & Shelf Shaping:** Added resonant Pultec-style low/high shelves with user Q, symmetric root-Q bell curves, and phase-compensated Mid/Side/Left/Right band placement.
- **Smooth Dynamics & Output:** Added primed equal-power topology crossfades, S-curve bypass fades, auto-gain compensation, and antialiased asymmetric soft saturation at the output ceiling.
