/*
 * Copyright 2024, Cypress Semiconductor Corporation (an Infineon company)
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef _SDIO_HM_API_H_
#define _SDIO_HM_API_H_

/******************************************************
*             Function declarations
******************************************************/

/**
 * sdio_hm_init - Initializes the SDIO host driver.
 *
 * @return CY_RSLT_SUCCESS if initialization is successful, an error code otherwise.
 */
cy_rslt_t sdio_hm_init(void);         /* will be moved only inside lib, now allowing app to call */

/**
 * sdio_hm_reinit - Re-initializes the SDIO host driver.
 *
 * @return CY_RSLT_SUCCESS if re-initialization is successful, an error code otherwise.
 */
cy_rslt_t sdio_hm_reinit(void);

/**
 * sdio_hm_shutd_evt_to_host - Sends a shutdown event to the host.
 *
 * This function sends a specific event packet to the host indicating that
 * the device is shutting down or going into a low-power state.
 *
 * @return CY_RSLT_SUCCESS if the event is sent successfully, an error code otherwise.
 */
cy_rslt_t sdio_hm_shutd_evt_to_host(void);

/**
 * sdio_hm_set_host_power_control_gpio - Configures a GPIO for host power control.
 *
 * This function sets a specific GPIO pin to be used for controlling the power
 * to the SDIO host, allowing for external power management.
 *
 * @param gpio The GPIO pin to be configured for host power control.
 * @return CY_RSLT_SUCCESS if the GPIO is configured successfully, an error code otherwise.
 */
cy_rslt_t sdio_hm_set_host_power_control_gpio(cyhal_gpio_t gpio);

/**
 * sdio_arb_del_whitelist_port_range - Removes a port from the SDIO whitelist.
 *
 * @param port The port number to be removed from the whitelist.
 * @return 0 if the port is successfully removed, a negative error code otherwise.
 */
int sdio_arb_del_whitelist_port_range(uint16_t port);

/**
 * sdio_arb_add_whitelist_port_range - Adds a port range to the SDIO whitelist.
 *
 * @param port The base port number.
 * @param port_range_start The starting port of the range to be added.
 * @param port_range_end The ending port of the range to be added.
 * @return 0 if the port range is successfully added, a negative error code otherwise.
 */
int sdio_arb_add_whitelist_port_range(uint16_t port, uint16_t port_range_start, uint16_t port_range_end);

/**
 * @brief Type definition for a DFU command receive callback function.
 *
 * This callback function is invoked when a DFU packet is received.
 *
 * @param dfu_pkt Pointer to the received DFU packet data.
 */
typedef void (*tSDIO_CMD_DFU_RX_CB)(uint8_t * dfu_pkt);

/**
 * @brief Sets up the DFU command receive callback function.
 *
 * @param app_cb A pointer to the application's DFU receive callback function.
 */
void sdio_cmd_dfu_setup_rx_cb(tSDIO_CMD_DFU_RX_CB app_cb);

/**
 * @brief Transmits a DFU response packet over SDIO.
 *
 * @param opcode The opcode associated with the DFU response or data.
 * @param p_data Pointer to the data payload of the DFU response.
 * @param data_size The size of the data payload in bytes.
 */
void sdio_cmd_dfu_tx_rsp(uint16_t opcode, uint8_t *p_data, uint16_t data_size);

#endif /* _SDIO_HM_API_H_ */
