# Pathfinder!
This is my project, the Pathfinder. It has three MX-style switches and three LEDs of red, green, and blue colours respectively. It also includes one RGB LED. The firware is coded such that - 

- Press Button 1 → Blue LED ON, RGB shows blue

- Press Button 2 within 2 seconds of Button 1 → Green LED ON, RGB shows green

- Press Button 1 AND Button 2 within 2 seconds of each other → Blue + Green LEDs ON, RGB shows cyan (blue + green)

- Hold Button 3 → Red LED ON, RGB shows red

- Combine Button 3 + Button 1 → Red + Blue LEDs ON, RGB shows magenta (red + blue)

- Combine Button 3 + Button 2 → Red + Green LEDs ON, RGB shows yellow (red + green)

- Press all three buttons together (B1 + B2 + B3) → All LEDs OFF, RGB shows rainbow animation 🌈

## PCB

### Schematic
<img width="574" height="399" alt="Screenshot 2026-06-08 at 5 13 59 PM" src="https://github.com/user-attachments/assets/d2035c8c-4ff4-4926-b762-2e9314839408" />

### PCB Design
<img width="578" height="391" alt="Screenshot 2026-06-09 at 10 03 44 AM" src="https://github.com/user-attachments/assets/2c881fb0-bafb-4a6e-9ff3-54fd87fca1de" />

### PCB 3D Render
<img width="1064" height="616" alt="image (2)" src="https://github.com/user-attachments/assets/0efa71ad-ad91-483c-92a2-f55dc86311c7" />

## BOM
|Reference  |Qty|Price in INR|Price in USD|Item Link                                                                                                                                                                                                                                                         |Description                                                                                                   |
|-----------|---|------------|------------|------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|--------------------------------------------------------------------------------------------------------------|
|D3         |1  |₹5.00       |$0.05       |https://techtonics.in/product/5mm-round-red-led-2pin-pack-of-5/                                                                                                                                                                                                   |5mm Round Red LED 2Pin (Pack of 5)                                                                            |
|D2         |1  |₹5.00       |$0.05       |https://techtonics.in/product/5mm-round-green-led-2-pin/                                                                                                                                                                                                          |5mm Round Green LED 2Pin (Pack of 5)                                                                          |
|D1         |1  |₹5.00       |$0.05       |https://techtonics.in/product/5mm-round-blue-led-2-pin/                                                                                                                                                                                                           |5mm Round Blue LED 2Pin (Pack of 5)                                                                           |
|D4         |1  |₹14.00      |$0.15       |https://rees52.com/products/rgb-led-5mm-4-pin-common-cathode-cc-multicolor-tri-color-led?variant=43607733731495&country=IN&currency=INR&utm_medium=product_sync&utm_source=google&utm_content=sag_organic&utm_campaign=sag_organic                                |RGB LED 5MM 4 Pin Common Cathode (CC) Multicolor Tri-Color LED For Arduino & DIY Electronics Projects - RS5549|
|R1,R4      |2  |₹10.00      |$0.10       |https://rees52.com/products/220-ohm-resistor-220-ohm-resistance-1-4w-power-rating-5-tolerance-carbon-film-resistor-rs733?variant=44509506306215&country=IN&currency=INR&utm_medium=product_sync&utm_source=google&utm_content=sag_organic&utm_campaign=sag_organic|220 Ohm Resistor, 220 Ohm Resistance 1/4W Power Rating 5% Tolerance Carbon Film Resistor - RS733              |
|R2,R3,R5,R6|4  |₹8.00       |$0.08       |https://rees52.com/products/100-ohm-resistor-rs734?_pos=5&_sid=52623bd1b&_ss=r                                                                                                                                                                                    |Resistor_THT:R_Axial_DIN0207_L6.3mm_D2.5mm_P7.62mm_Horizontal                                                 |
|SW1,SW2,SW3|3  |₹78.00      |$0.82       |https://rajivelectronics.com/product/cherry-mx-black-switch                                                                                                                                                                                                       |Cherry MX Black Switch                                                                                        |
|U1         |1  |₹549.00     |$5.75       |https://thinkrobotics.com/products/seeed-studio-xiao-rp2040                                                                                                                                                                                                       |New_XIAO_Series_Footprints:XIAO-RP2040-DIP                                                                    |
|PCB        |5  |₹129.61     |$1.36       |https://allpcb.com                                                                                                                                                                                                                                                |Main PCB                                                                                                      |
