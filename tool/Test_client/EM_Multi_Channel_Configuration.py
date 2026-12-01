import argparse
import time

import serial
from tqdm import tqdm

from IDE3380_mod import IDE3380_serial_setup_f

SERIAL_PORT_BAUD = 115200

if __name__ == "__main__":
    print("Executing Configuration Routine")
    parser = argparse.ArgumentParser(
        prog="ASTRA-LEO EM Multi-channel configuration",
        description="Configures multiple ASICs on the EM with the same configuration file",
    )
    parser.add_argument("com_port", help="COM port of the EM MCU interface")
    args = parser.parse_args()

    ser = serial.Serial(args.com_port, SERIAL_PORT_BAUD, timeout=2)

    # Configure the ASIC
    IDE3380_serial_setup_f(ser, "configs/external_hold_config.toml", ASIC_NUM=1)
    IDE3380_serial_setup_f(ser, "configs/external_hold_config.toml", ASIC_NUM=3)
