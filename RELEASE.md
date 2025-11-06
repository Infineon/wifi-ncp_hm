# Wi-Fi Network Co-processor Hosted Mode  v1.1.0

Please refer to the [README File](./README.md) and it needs to build with wifi-host-driver on MTB. 

## Features
* Supports SDIO HM
* Supports secondary interface support for dual stack mode
* Supports SPI HM

## Changelog

### v1.0.0
* Initial commit with SDIO_HM

### v1.0.1
* SDIO_HM with dual interface support

### v1.1.0
* SPI_HM Support

### v1.1.1
* Dual stack bug fixes
* Port configuration API
* TCP arbitration enhancement

### v1.1.2
* HOST_POWER_CTRL macro removal
* API to configure power-up/power-down host

### v1.2.0
* IPv6 link local and global SLAAC ipv6 arbitration support
* CMD and EVENT support for IPv6 link local address

### v1.2.1
* Fast DFU support is enabled by default

### v1.2.2
* To add 'sdio_hm_api.h' header file to expose SDIO HM API

## More Information
* [Wi-Fi Host Driver README File](./README.md)
* [Wi-Fi Host Driver API Reference Manual and Porting Guide](https://infineon.github.io/wifi-host-driver/html/index.html)
* [Infineon Technologies](http://www.infineon.com)

---
© Infineon Technologies, 2019.
