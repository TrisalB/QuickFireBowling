import board
import digitalio
import pwmio

#keys
key1 = digitalio.DigitalInOut(board.D10)
key1.switch_to_input(pull=digitalio.Pull.UP)

key2 = digitalio.DigitalInOut(board.D9)
key2.switch_to_input(pull=digitalio.Pull.UP)

key3 = digitalio.DigitalInOut(board.D8)
key3.switch_to_input(pull=digitalio.Pull.UP)

#motors
left = pwmio.PWMOut(board.D0, frequency=20000)
right = pwmio.PWMOut(board.D2, frequency=20000)

#wheel speed setter
def set_speed(left_percent, right_percent):
    left.duty_cycle = int(left_percent / 100 * 65535)
    right.duty_cycle = int(right_percent / 100 * 65535)

while True:
    if not key1.value:
        set_speed(45, 45)  # slower
    elif not key2.value:
        set_speed(70, 55)  # angled in
    elif not key3.value:
        set_speed(55, 70)  # angled out
    else:
        set_speed(0, 0)  # stop