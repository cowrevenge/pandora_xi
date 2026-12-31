/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d290 */
#define XI_TYPED
#include "NetCellFont_IsNotControlChar_1011d290.h"

uint32_t NetCellFont_IsNotControlChar(uint32_t arg1, uint32_t in_eax)
{
    struct o_10064440_0 l_20;
    uint8_t l_1e;
    uint8_t l_1d;
    uint8_t l_1c;
    uint8_t l_1b;
    uint8_t l_1a;
    uint8_t l_19;
    uint8_t l_18;
    uint8_t l_17;
    uint8_t l_16;
    uint8_t l_15;
    uint8_t l_14;
    uint8_t l_13;
    uint8_t l_12;
    uint8_t l_11;
    uint8_t l_10;
    uint8_t l_f;
    uint8_t l_e;
    uint8_t l_d;
    uint8_t l_c;
    uint8_t l_b;
    uint8_t l_a;
    uint8_t l_9;
    uint8_t l_8;
    uint8_t l_7;
    uint8_t l_6;
    uint8_t l_5;
    uint8_t l_4;
    uint8_t l_3;
    uint32_t eax;
    uintptr_t ecx;
    l_20.f_0 = (uint8_t)1u;
    *((uint8_t *)&l_20.p_1) = (uint8_t)2u;
    l_1e = (uint8_t)3u;
    l_1d = (uint8_t)4u;
    l_1c = (uint8_t)5u;
    l_1b = (uint8_t)6u;
    l_1a = (uint8_t)7u;
    l_19 = (uint8_t)0xau;
    l_18 = (uint8_t)0xbu;
    l_17 = (uint8_t)0xcu;
    l_16 = (uint8_t)0xdu;
    l_15 = (uint8_t)0xeu;
    l_14 = (uint8_t)0xfu;
    l_13 = (uint8_t)0x10u;
    l_12 = (uint8_t)0x11u;
    l_11 = (uint8_t)0x12u;
    l_10 = (uint8_t)0x13u;
    l_f = (uint8_t)0x14u;
    l_e = (uint8_t)0x15u;
    l_d = (uint8_t)0x16u;
    l_c = (uint8_t)0x17u;
    l_b = (uint8_t)0x18u;
    l_a = (uint8_t)0x19u;
    l_9 = (uint8_t)0x1au;
    l_8 = (uint8_t)0x1cu;
    l_7 = (uint8_t)0x1du;
    l_6 = (uint8_t)0x1eu;
    l_5 = (uint8_t)0x1fu;
    l_4 = (uint8_t)0x7fu;
    l_3 = (uint8_t)0u;
    eax = (in_eax & 0xffffff00u) | 1u;
    if (((uint8_t)arg1) == (uint8_t)1u || ((uint8_t)arg1) == (uint8_t)2u || ((uint8_t)arg1) == (uint8_t)3u || ((uint8_t)arg1) == (uint8_t)4u || ((uint8_t)arg1) == (uint8_t)5u || ((uint8_t)arg1) == (uint8_t)6u || ((uint8_t)arg1) == (uint8_t)7u || ((uint8_t)arg1) == (uint8_t)0xau || ((uint8_t)arg1) == (uint8_t)0xbu || ((uint8_t)arg1) == (uint8_t)0xcu || ((uint8_t)arg1) == (uint8_t)0xdu || ((uint8_t)arg1) == (uint8_t)0xeu || ((uint8_t)arg1) == (uint8_t)0xfu || ((uint8_t)arg1) == (uint8_t)0x10u || ((uint8_t)arg1) == (uint8_t)0x11u || ((uint8_t)arg1) == (uint8_t)0x12u || ((uint8_t)arg1) == (uint8_t)0x13u || ((uint8_t)arg1) == (uint8_t)0x14u || ((uint8_t)arg1) == (uint8_t)0x15u || ((uint8_t)arg1) == (uint8_t)0x16u || ((uint8_t)arg1) == (uint8_t)0x17u || ((uint8_t)arg1) == (uint8_t)0x18u || ((uint8_t)arg1) == (uint8_t)0x19u || ((uint8_t)arg1) == (uint8_t)0x1au || ((uint8_t)arg1) == (uint8_t)0x1cu || ((uint8_t)arg1) == (uint8_t)0x1du || ((uint8_t)arg1) == (uint8_t)0x1eu || ((uint8_t)arg1) == (uint8_t)0x1fu || ((uint8_t)arg1) == (uint8_t)0x7fu)
    {
        return eax & 0xffffff00u;
    }
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_IsNotControlChar(a0, a1, a2) NetCellFont_IsNotControlChar((a0), (a1))
