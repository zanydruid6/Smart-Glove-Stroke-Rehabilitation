![Smart Glove for Stroke Rehabilitation cover](cover.png)

<div align="center">

# Smart Glove for Stroke Rehabilitation

**Two-glove system: healthy hand teaches, glove moves**

![Arduino Uno](https://img.shields.io/badge/Arduino_Uno-informational?style=for-the-badge) ![Flex sensors](https://img.shields.io/badge/Flex_sensors-informational?style=for-the-badge) ![Bluetooth](https://img.shields.io/badge/Bluetooth-informational?style=for-the-badge)

![Status](https://img.shields.io/badge/Status-Portfolio_Project-blue?style=for-the-badge)

</div>

---

## Overview

A two-glove system for stroke survivors: an input glove reads finger bending with 5 flex sensors, one per finger, and the rehabilitation glove drives each finger with 5 stepper / servo motors, linked by Bluetooth with app control.

> Note: Appears in both electrical and industrial portfolios; one repo only, no duplicate.

## Highlights

- 5 flex sensors, one per finger
- 5 motors driving the recovering hand
- Bluetooth link and app control
- Arduino Uno based, also in industrial portfolio (2023)

## Tools and methods

| Area | Detail |
|---|---|
| Category | Electrical and Robotics |
| Tools | Arduino Uno, Flex sensors, Bluetooth |

## Repository contents

- `cover.png`: project cover (1280 x 640), also the social preview image
- `README.md`: this file
- `meta.txt`: repository description and topics for setup

Source material is drawn from Hafizur Rahman Chowdhury's portfolio. Project images are shown whole and uncropped in the cover.

## Author

**Hafizur Rahman Chowdhury**, Medical Physics and Biomedical Instrumentation Graduate, Tampere University.

- GitHub: https://github.com/zanydruid6
- LinkedIn: https://www.linkedin.com/in/hafizur-rahman-chowdhury-96387b192/
- ORCID: https://orcid.org/0009-0004-8128-5737

Educational and portfolio project. Not a medical device and not for clinical use.

## Block diagram

```mermaid
flowchart LR
 Flex[5 flex sensors, input glove] --> Uno[Arduino Uno]
 Uno -->|Bluetooth| App[App control]
 Uno --> M[5 finger motors, rehab glove]
```

Diagram drawn from the components documented above. It is a system block diagram, not a wiring schematic.

## Arduino code

- `arduino/smart_glove_example.ino`: example reconstruction sketch showing the documented flow. It is not the original project code, and pin numbers are examples.

## Hardware and circuit images

The project image is in `cover.png` at the top of this README, shown whole. Local source note: glove_hw.jpg, glove_circuit.jpg, glove_3d.jpg in portfolio assets. Separate binary photo files cannot be pushed through the current GitHub connector text route, so no photo is fabricated here.
