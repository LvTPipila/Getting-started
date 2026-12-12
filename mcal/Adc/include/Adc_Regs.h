/**
 * @file    Adc_Regs.h
 * @brief   Register abstraction for the STM32F302R8 ADC peripheral.
 * @note    This file is INTERNAL to the ADC MCAL driver.
 *          It must NOT be included by upper layers (ECU Abstraction, Services, RTE).
 *
 * @details Provides base addresses, register offsets, a typed register
 *          overlay structure, and bit-mask definitions for the STM32F302
 *          ADC1 instance and the ADC common registers.
 *
 *          AUTOSAR MCAL drivers access hardware through such an internal
 *          abstraction layer so that the public API (Adc.h) remains
 *          independent of the microcontroller’s register layout.
 */

#ifndef ADC_REGS_H
#define ADC_REGS_H

/*==================================================================================================
 * INCLUDES
 *================================================================================================*/
#include "Std_Types.h"          /* AUTOSAR standard types (uint32, etc.) */

/*==================================================================================================
 * BASE ADDRESSES
 *================================================================================================*/

/** @brief Base address of ADC1 (master ADC) on STM32F302x8. */
#define ADC1_BASE_ADDR              (0x50000000UL)

/** @brief Base address of the ADC common registers (shared by ADC1/ADC2). */
#define ADC_COMMON_BASE_ADDR        (0x50000300UL)

/*==================================================================================================
 * REGISTER OFFSET DEFINITIONS (relative to the respective base address)
 *================================================================================================*/

/* --- ADC instance registers (offsets from ADC1_BASE_ADDR) --- */
#define ADC_ISR_OFFSET              (0x0000UL)  /**< Interrupt and status register       */
#define ADC_IER_OFFSET              (0x0004UL)  /**< Interrupt enable register           */
#define ADC_CR_OFFSET               (0x0008UL)  /**< Control register                    */
#define ADC_CFGR_OFFSET             (0x000CUL)  /**< Configuration register              */
#define ADC_SMPR1_OFFSET            (0x0014UL)  /**< Sample time register 1              */
#define ADC_SMPR2_OFFSET            (0x0018UL)  /**< Sample time register 2              */
#define ADC_TR1_OFFSET              (0x0020UL)  /**< Watchdog threshold register 1       */
#define ADC_TR2_OFFSET              (0x0024UL)  /**< Watchdog threshold register 2       */
#define ADC_TR3_OFFSET              (0x0028UL)  /**< Watchdog threshold register 3       */
#define ADC_SQR1_OFFSET             (0x0030UL)  /**< Regular sequence register 1         */
#define ADC_SQR2_OFFSET             (0x0034UL)  /**< Regular sequence register 2         */
#define ADC_SQR3_OFFSET             (0x0038UL)  /**< Regular sequence register 3         */
#define ADC_SQR4_OFFSET             (0x003CUL)  /**< Regular sequence register 4         */
#define ADC_DR_OFFSET               (0x0040UL)  /**< Regular data register               */
#define ADC_JSQR_OFFSET             (0x004CUL)  /**< Injected sequence register          */
#define ADC_OFR1_OFFSET             (0x0060UL)  /**< Offset register 1                   */
#define ADC_OFR2_OFFSET             (0x0064UL)  /**< Offset register 2                   */
#define ADC_OFR3_OFFSET             (0x0068UL)  /**< Offset register 3                   */
#define ADC_OFR4_OFFSET             (0x006CUL)  /**< Offset register 4                   */
#define ADC_JDR1_OFFSET             (0x0080UL)  /**< Injected data register 1            */
#define ADC_JDR2_OFFSET             (0x0084UL)  /**< Injected data register 2            */
#define ADC_JDR3_OFFSET             (0x0088UL)  /**< Injected data register 3            */
#define ADC_JDR4_OFFSET             (0x008CUL)  /**< Injected data register 4            */
#define ADC_AWD2CR_OFFSET           (0x00A0UL)  /**< Analog watchdog 2 configuration     */
#define ADC_AWD3CR_OFFSET           (0x00A4UL)  /**< Analog watchdog 3 configuration     */
#define ADC_DIFSEL_OFFSET           (0x00B0UL)  /**< Differential mode selection         */
#define ADC_CALFACT_OFFSET          (0x00B4UL)  /**< Calibration factors                 */

/* --- ADC common registers (offsets from ADC_COMMON_BASE_ADDR) --- */
#define ADC_CCR_OFFSET              (0x0008UL)  /**< Common control register             */

/*==================================================================================================
 * REGISTER OVERLAY STRUCTURE
 *
 * This structure provides a typed view of the ADC1 register block.
 * The base address is cast to this type inside the driver
 * (e.g., ((Adc_RegsType *) ADC1_BASE_ADDR)->CR).
 *================================================================================================*/
typedef struct
{
    volatile uint32 ISR;        /**< 0x00: Interrupt and status register       */
    volatile uint32 IER;        /**< 0x04: Interrupt enable register           */
    volatile uint32 CR;         /**< 0x08: Control register                    */
    volatile uint32 CFGR;       /**< 0x0C: Configuration register              */
    volatile uint32 RESERVED0;  /**< 0x10: Reserved                            */
    volatile uint32 SMPR1;      /**< 0x14: Sample time register 1              */
    volatile uint32 SMPR2;      /**< 0x18: Sample time register 2              */
    volatile uint32 RESERVED1;  /**< 0x1C: Reserved                            */
    volatile uint32 TR1;        /**< 0x20: Watchdog threshold register 1       */
    volatile uint32 TR2;        /**< 0x24: Watchdog threshold register 2       */
    volatile uint32 TR3;        /**< 0x28: Watchdog threshold register 3       */
    volatile uint32 RESERVED2;  /**< 0x2C: Reserved                            */
    volatile uint32 SQR1;       /**< 0x30: Regular sequence register 1         */
    volatile uint32 SQR2;       /**< 0x34: Regular sequence register 2         */
    volatile uint32 SQR3;       /**< 0x38: Regular sequence register 3         */
    volatile uint32 SQR4;       /**< 0x3C: Regular sequence register 4         */
    volatile uint32 DR;         /**< 0x40: Regular data register               */
    volatile uint32 RESERVED3;  /**< 0x44: Reserved                            */
    volatile uint32 RESERVED4;  /**< 0x48: Reserved                            */
    volatile uint32 JSQR;       /**< 0x4C: Injected sequence register          */
    volatile uint32 RESERVED5[4];/**< 0x50–0x5C: Reserved                     */
    volatile uint32 OFR1;       /**< 0x60: Offset register 1                   */
    volatile uint32 OFR2;       /**< 0x64: Offset register 2                   */
    volatile uint32 OFR3;       /**< 0x68: Offset register 3                   */
    volatile uint32 OFR4;       /**< 0x6C: Offset register 4                   */
    volatile uint32 RESERVED6[4];/**< 0x70–0x7C: Reserved                     */
    volatile uint32 JDR1;       /**< 0x80: Injected data register 1            */
    volatile uint32 JDR2;       /**< 0x84: Injected data register 2            */
    volatile uint32 JDR3;       /**< 0x88: Injected data register 3            */
    volatile uint32 JDR4;       /**< 0x8C: Injected data register 4            */
    volatile uint32 RESERVED7[4];/**< 0x90–0x9C: Reserved                     */
    volatile uint32 AWD2CR;     /**< 0xA0: Analog watchdog 2 configuration     */
    volatile uint32 AWD3CR;     /**< 0xA4: Analog watchdog 3 configuration     */
    volatile uint32 RESERVED8;  /**< 0xA8: Reserved                            */
    volatile uint32 RESERVED9;  /**< 0xAC: Reserved                            */
    volatile uint32 DIFSEL;     /**< 0xB0: Differential mode selection         */
    volatile uint32 CALFACT;    /**< 0xB4: Calibration factors                 */
} Adc_RegsType;

/*==================================================================================================
 * REGISTER ACCESS MACROS
 *================================================================================================*/

/** @brief Pointer to the ADC1 register block. */
#define ADC1                        ((Adc_RegsType *) ADC1_BASE_ADDR)

/** @brief Pointer to the ADC common register block (CCR located at offset 0x08). */
#define ADC_COMMON                  ((volatile uint32 *)(ADC_COMMON_BASE_ADDR + ADC_CCR_OFFSET))

/*==================================================================================================
 * BIT DEFINITIONS – ADC_CR (Control Register)
 *================================================================================================*/
#define ADC_CR_ADEN                 (0x00000001UL)  /**< Bit 0:  ADC enable                    */
#define ADC_CR_ADDIS                (0x00000002UL)  /**< Bit 1:  ADC disable                   */
#define ADC_CR_ADSTART              (0x00000004UL)  /**< Bit 2:  Start regular conversion      */
#define ADC_CR_JADSTART             (0x00000008UL)  /**< Bit 3:  Start injected conversion     */
#define ADC_CR_ADSTP                (0x00000010UL)  /**< Bit 4:  Stop regular conversion       */
#define ADC_CR_JADSTP               (0x00000020UL)  /**< Bit 5:  Stop injected conversion      */
#define ADC_CR_ADVREGEN             (0x10000000UL)  /**< Bit 28: Voltage regulator enable      */
#define ADC_CR_DEEPPWD              (0x20000000UL)  /**< Bit 29: Deep-power-down               */
#define ADC_CR_ADCALDIF             (0x40000000UL)  /**< Bit 30: Differential calibration mode */
#define ADC_CR_ADCAL                (0x80000000UL)  /**< Bit 31: Calibration                   */

/*==================================================================================================
 * BIT DEFINITIONS – ADC_CFGR (Configuration Register)
 *================================================================================================*/
#define ADC_CFGR_DMAEN              (0x00000001UL)  /**< Bit 0:  DMA enable                    */
#define ADC_CFGR_DMACFG             (0x00000002UL)  /**< Bit 1:  DMA configuration (circular)  */
#define ADC_CFGR_RES_Msk            (0x00000018UL)  /**< Bits 3:2 Resolution mask              */
#define ADC_CFGR_RES_12BIT          (0x00000000UL)  /**< 12-bit resolution                     */
#define ADC_CFGR_RES_10BIT          (0x00000008UL)  /**< 10-bit resolution                     */
#define ADC_CFGR_RES_8BIT           (0x00000010UL)  /**< 8-bit resolution                      */
#define ADC_CFGR_RES_6BIT           (0x00000018UL)  /**< 6-bit resolution                      */
#define ADC_CFGR_ALIGN              (0x00000020UL)  /**< Bit 5:  Data alignment (right/left)   */
#define ADC_CFGR_CONT               (0x00002000UL)  /**< Bit 13: Continuous conversion mode    */
#define ADC_CFGR_OVRMOD             (0x00004000UL)  /**< Bit 14: Overrun mode                  */
#define ADC_CFGR_EXTEN_Msk          (0x000C0000UL)  /**< Bits 11:10 External trigger enable    */
#define ADC_CFGR_EXTSEL_Msk         (0x003C0000UL)  /**< Bits 15:12 External trigger selection */

/*==================================================================================================
 * BIT DEFINITIONS – ADC_IER (Interrupt Enable Register)
 *================================================================================================*/
#define ADC_IER_ADRDYIE             (0x00000001UL)  /**< Bit 0:  ADC ready interrupt enable    */
#define ADC_IER_EOCIE               (0x00000004UL)  /**< Bit 2:  End of regular conversion     */
#define ADC_IER_EOSIE               (0x00000008UL)  /**< Bit 3:  End of regular sequence       */
#define ADC_IER_OVRIE               (0x00000010UL)  /**< Bit 4:  Overrun interrupt enable      */
#define ADC_IER_JEOCIE              (0x00000020UL)  /**< Bit 5:  End of injected conversion    */
#define ADC_IER_JEOSIE              (0x00000040UL)  /**< Bit 6:  End of injected sequence      */
#define ADC_IER_AWD1IE              (0x00000080UL)  /**< Bit 7:  Analog watchdog 1 interrupt   */

/*==================================================================================================
 * BIT DEFINITIONS – ADC_ISR (Interrupt and Status Register)
 *================================================================================================*/
#define ADC_ISR_ADRDY               (0x00000001UL)  /**< Bit 0:  ADC ready                     */
#define ADC_ISR_EOC                 (0x00000004UL)  /**< Bit 2:  End of regular conversion     */
#define ADC_ISR_EOS                 (0x00000008UL)  /**< Bit 3:  End of regular sequence       */
#define ADC_ISR_OVR                 (0x00000010UL)  /**< Bit 4:  Overrun                       */
#define ADC_ISR_JEOC                (0x00000020UL)  /**< Bit 5:  End of injected conversion    */
#define ADC_ISR_JEOS                (0x00000040UL)  /**< Bit 6:  End of injected sequence      */
#define ADC_ISR_AWD1                (0x00000080UL)  /**< Bit 7:  Analog watchdog 1 flag        */

/*==================================================================================================
 * BIT DEFINITIONS – ADC_SMPR1 / ADC_SMPR2 (Sample Time Registers)
 *
 * Each channel has a 3-bit field. Example for channel 0 on SMPR2:
 *   ADC_SMPR2_SMP0_Pos = 0, ADC_SMPR2_SMP0_Msk = 0x7UL << 0
 *================================================================================================*/
#define ADC_SMPR_SMP_Msk            (0x00000007UL)  /**< 3-bit mask per channel               */
#define ADC_SMPR_SMP_1CYCLE         (0x00000000UL)  /**< 1.5 ADC clock cycles                 */
#define ADC_SMPR_SMP_2CYCLE         (0x00000001UL)  /**< 2.5 ADC clock cycles                 */
#define ADC_SMPR_SMP_4CYCLE         (0x00000002UL)  /**< 4.5 ADC clock cycles                 */
#define ADC_SMPR_SMP_8CYCLE         (0x00000003UL)  /**< 7.5 ADC clock cycles                 */
#define ADC_SMPR_SMP_16CYCLE        (0x00000004UL)  /**< 19.5 ADC clock cycles                */
#define ADC_SMPR_SMP_32CYCLE        (0x00000005UL)  /**< 61.5 ADC clock cycles                */
#define ADC_SMPR_SMP_64CYCLE        (0x00000006UL)  /**< 181.5 ADC clock cycles               */
#define ADC_SMPR_SMP_128CYCLE       (0x00000007UL)  /**< 601.5 ADC clock cycles               */

/*==================================================================================================
 * BIT DEFINITIONS – ADC_SQR1 (Regular Sequence Register 1)
 *================================================================================================*/
#define ADC_SQR1_L_Msk              (0x0000000FUL)  /**< Bits 3:0  Regular sequence length    */
#define ADC_SQR1_SQ1_Msk            (0x000001F0UL)  /**< Bits 8:4  1st conversion in sequence */
#define ADC_SQR1_SQ2_Msk            (0x00003E00UL)  /**< Bits 13:9 2nd conversion              */
#define ADC_SQR1_SQ3_Msk            (0x0007C000UL)  /**< Bits 18:14 3rd conversion             */
#define ADC_SQR1_SQ4_Msk            (0x00F80000UL)  /**< Bits 23:19 4th conversion             */

/*==================================================================================================
 * BIT DEFINITIONS – ADC_DR (Data Register)
 *================================================================================================*/
#define ADC_DR_RDATA_Msk            (0x0000FFFFUL)  /**< Bits 15:0 Regular conversion result  */

/*==================================================================================================
 * ADC COMMON CONTROL REGISTER (ADC_CCR) – selected bits
 *================================================================================================*/
#define ADC_CCR_CKMODE_Msk          (0x00000003UL)  /**< Bits 1:0 ADC clock mode              */
#define ADC_CCR_CKMODE_HCLK_DIV1    (0x00000001UL)  /**< HCLK/1                               */
#define ADC_CCR_CKMODE_HCLK_DIV2    (0x00000002UL)  /**< HCLK/2                               */
#define ADC_CCR_CKMODE_PCLK_DIV4    (0x00000003UL)  /**< PCLK/4                               */
#define ADC_CCR_VREFEN              (0x00400000UL)  /**< Bit 22: VREFINT enable               */
#define ADC_CCR_TSEN                (0x00800000UL)  /**< Bit 23: Temperature sensor enable    */

/*==================================================================================================
 * ADDITIONAL ELEMENTS TO CONSIDER (comments only)
 *
 * The following are not fully expanded above but would typically be added
 * in a complete MCAL register header:
 *
 * 1. ADC2 instance: The STM32F302R8 provides two ADCs. ADC2 base is
 *    0x50000100 (offset 0x100 from ADC1). Add ADC2_BASE_ADDR and a
 *    corresponding pointer macro if ADC2 is used.
 *
 * 2. Full SQR2/SQR3/SQR4 definitions: The regular sequence registers
 *    beyond SQR1 (SQR2, SQR3, SQR4) also contain SQx fields. These should
 *    be added if the configured sequence length exceeds 4 conversions.
 *
 * 3. Injected channel registers: JSQR, JDR1–JDR4, and related bits are
 *    needed only if injected conversions are configured. Add their masks
 *    when supporting injected groups.
 *
 * 4. Analog watchdog (AWD1/2/3): TR1/TR2/TR3, AWD2CR, AWD3CR, and the
 *    corresponding interrupt/status bits would be required for watchdog
 *    functionality.
 *
 * 5. Calibration: ADC_CALFACT and the calibration procedure bits
 *    (ADCAL, ADCALDIF) may need additional masks depending on whether
 *    calibration is performed in Adc_Init.
 *
 * 6. Register access helpers: Some MCAL implementations use macros such as
 *    REG32_WRITE(addr, val) / REG32_READ(addr) instead of direct pointer
 *    dereference. If your driver follows that style, define them here.
 *
 * 7. Compile-time validation: In a safety-related MCAL, a comment or
 *    static assert could verify that ADC_COMMON_BASE_ADDR + ADC_CCR_OFFSET
 *    matches the expected absolute address (0x50000308).
 *================================================================================================*/

#endif /* ADC_REGS_H */