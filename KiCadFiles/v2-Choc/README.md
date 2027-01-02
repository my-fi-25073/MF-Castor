# [FS-Castor-v2](../../README.md)

## [Layout](../../layouts/FS-Castor-v1-v2/README.md)

[![FS-Castor-v2 layout](https://cdn.jsdelivr.net/gh/my-fi-25073/FS-Castor@4a2069e9c664a6b07b0980d5f18d315522b84b7b/layouts/FS-Castor-v1-v2/multi-layout.png)](../../layouts/FS-Castor-v1-v2/multi-layout.json)

Castor Split has 42 keys. Each half has a 3 × 6 layout and three thumb keys.

v2 takes Kailh Choc V1 / V2 switches and keeps the key positions of [v1](../v1-ULP/README.md). The render shows only the switch holes.

## USB connectors

| Connector | Where | Connects to |
| :--- | :--- | :--- |
| J1 · USB-C | Left half, top edge | Computer |
| J2 · USB-C | Right half, top edge | Computer |
| J5 · USB-C | Left half, inner edge | J6 on the other half |
| J6 · USB-C | Right half, inner edge | J5 on the other half |

**Never connect a computer or charger to J5 or J6.** They carry 3.3 V and serial data between the halves.

## Render

![FS-Castor-v2 PCB, front, back and angled views](https://cdn.jsdelivr.net/gh/my-fi-25073/FS-Castor@4a2069e9c664a6b07b0980d5f18d315522b84b7b/images/FS-Castor-v2-render.png)

## Design files

[KiCad project](Castor.kicad_pro) · [Schematic](Castor.kicad_sch) · [PCB](Castor.kicad_pcb) · [Case drawing](../../OtherFiles/Castor_Case_v1-v2.dxf)

## Firmware

Both halves take the same firmware. Flash each half through its own computer port, J1 or J2.

[QMK](../../FirmwareFiles/castor_kbd/readme.md) · [VIA](../../FirmwareFiles/castor_kbd/via.json)
