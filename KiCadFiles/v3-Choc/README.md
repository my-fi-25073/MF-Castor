# [FS-Castor-v3](../../README.md)

## [Layout](../../layouts/FS-Castor-v3/README.md)

[![FS-Castor-v3 layout](https://cdn.jsdelivr.net/gh/my-fi-25073/FS-Castor@4a2069e9c664a6b07b0980d5f18d315522b84b7b/layouts/FS-Castor-v3/multi-layout.png)](../../layouts/FS-Castor-v3/multi-layout.json)

Castor Split has 42 keys. Each half has a 3 × 6 layout and three thumb keys.

v3 takes Kailh Choc V1 / V2 switches. The two outer columns are angled by 10° and the next one by 4°. The thumb keys sit closer together than on v1 and v2. The render shows only the switch holes.

The two halves are made as one panel, joined by two breakaway tabs.

## USB connectors

| Connector | Where | Connects to |
| :--- | :--- | :--- |
| J1 · USB-C | Left half, top edge | Computer |
| J2 · USB-C | Right half, top edge | Computer |
| J5 · USB-C | Left half, inner edge | J6 on the other half |
| J6 · USB-C | Right half, inner edge | J5 on the other half |

**Never connect a computer or charger to J5 or J6.** They carry 3.3 V and serial data between the halves.

## Render

![FS-Castor-v3 PCB, front, back and angled views](https://cdn.jsdelivr.net/gh/my-fi-25073/FS-Castor@4a2069e9c664a6b07b0980d5f18d315522b84b7b/images/FS-Castor-v3-render.png)

## Design files

[KiCad project](Castor.kicad_pro) · [Schematic](Castor.kicad_sch) · [PCB](Castor.kicad_pcb) · [Case drawing](../../OtherFiles/Castor_Case_v3.dxf)

## Firmware

Both halves take the same firmware. Flash each half through its own computer port, J1 or J2.

[QMK](../../FirmwareFiles/castor_kbd/readme.md) · [VIA](../../FirmwareFiles/castor_kbd/via.json)
