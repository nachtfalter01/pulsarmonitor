## Pulsar Monitor

### Purpose
Creates a tray icon that shows the battery status of a connected Pulsar X2 Crazylight mouse.
Currently, only desktop environments that natively ship an AppIndicator are supported (for example KDE, Cinnamon, XFCE, Waybar among others).
This means that in order to use this with GNOME, you need to install the AppIndicator extension.

The reason I developed this is because I got tired of having to open Pulsars own "Bibimbap" website every time I wanted to check my remaining battery percentage.
This device does not (yet) have a kernel driver that reports its battery, hence the need for a custom solution.

### Low Battery Notification
As soon as the polled battery percentage reaches a user-defined value (default=20), a notification chime rings.

### Installation

