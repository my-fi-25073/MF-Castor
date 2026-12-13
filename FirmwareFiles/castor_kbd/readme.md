# Castor Split firmware

[VIA · Castor KBD](via.json) · [Default keymap](keymaps/default/keymap.c)

Both halves take the same firmware. Flash each half through its host port (J1 or J2).

Hold **Lower** for numbers and arrows, or **Raise** for the function keys.

## QMK

`qmk_firmware/keyboards/myfi/castor_kbd/`

```sh
qmk compile -kb myfi/castor_kbd -km default
```
