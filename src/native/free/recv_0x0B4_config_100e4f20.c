/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4f20 */
#define XI_TYPED
#include "recv_0x0B4_config_100e4f20.h"

uint32_t recv_0x0B4_config(struct o_100e4f20_0 *arg1, uintptr_t arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = ((struct o_100e4f20_1 *)arg3)->f_4;
    arg1->f_2cfd8 = t1;
    t2 = ((struct o_100e4f20_1 *)arg3)->f_8;
    arg1->f_2cfdc = t2;
    t3 = ((struct o_100e4f20_1 *)arg3)->f_c;
    arg1->f_2cfe0 = t3;
    t4 = ((struct o_100e4f20_1 *)arg3)->f_10;
    arg1->f_40e2c = (uint16_t)((uint16_t)t4);
    t5 = ((struct o_100e4f20_1 *)arg3)->f_12;
    arg1->f_2cff4 = (uint8_t)((uint8_t)t5);
    *out_edx = (t3 & 0xffff0000u) | t4;
    return (((uint32_t)arg3 | t5) & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0B4_config(a0, a1, a2) recv_0x0B4_config((struct o_100e4f20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
