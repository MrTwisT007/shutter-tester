# What is this?
This is a small shutter tester for mechanical cameras. It's built using an arduino nano and an off-the-shelf binary light sensor. It uses interrupts to get accurate and high resolution timing.
The construction utilizes pogo pins for an easy assembly/disassembly. The device is powered using a miniature 10180 li-ion cell.

The body of the tester was designed such that it could be used as a base for other miniature testing devices (e.g. sonar).

# What's in it?
This repo contains the arduino sketch and STLs for the tester.

# Why?
Most of the DYI shutter testers out there are over-engineered - they would use 3 laser diodes and three sensors, requiring you to securely position the camera in a jig to get a measurement. The BOM for those is way too high for what it is and I needed something I could use *now*. With this device pointed right at the shutter curtain or leaf shutter and the camera against, say, the sky I can get good enough measurements.

I've not measured the sensor on a scope and suspect it could be ringing at the edges, hence sometimes the display will register 2 falls or more. However, for my needs it's not a problem.

# How "high" is the resolution?
I tried using a xenon photo flash on the tester and measured as low as 0.5ms. For a mechanical shutter that's plenty.

# Photos
<img width="1450" height="1042" alt="image" src="https://github.com/user-attachments/assets/52cdf709-23b7-46c1-81cc-b081ed1a276f" />
<img width="1480" height="958" alt="image" src="https://github.com/user-attachments/assets/7dbbd5d3-6364-481d-b9d0-74057ce3463a" />
<img width="1608" height="1066" alt="image" src="https://github.com/user-attachments/assets/f9a0b57d-bfbb-4c9f-a45e-9e23fa9ae222" />
<img width="1529" height="1228" alt="image" src="https://github.com/user-attachments/assets/b927b9e4-c3bb-4867-adab-38e92a2f94bf" />
