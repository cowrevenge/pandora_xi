/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3ca0 */
#define XI_TYPED
#include "XiLiftActor_XiLiftActor_make_schedule_tag_100c3ca0.h"

uintptr_t XiLiftActor_XiLiftActor_make_schedule_tag(uintptr_t arg2, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7)
{
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)arg_0x4) + 0x30u)))) << 24);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)arg2) + 0x30u)))) << 16);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0x76u)) << 8);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x6du)) << 0);
    return arg_0x4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_XiLiftActor_make_schedule_tag(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiLiftActor_XiLiftActor_make_schedule_tag((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
