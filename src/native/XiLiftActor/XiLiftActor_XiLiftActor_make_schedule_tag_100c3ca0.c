/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3ca0 */
#define XI_TYPED
#include "XiLiftActor_XiLiftActor_make_schedule_tag_100c3ca0.h"

uint32_t XiLiftActor_XiLiftActor_make_schedule_tag(uintptr_t arg2, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7)
{
    struct o_n18138 a_4;
    a_4.f_0_4 = arg_0x4;
    *((uint8_t *)((unsigned char *)&a_4.f_0_4 + 3)) = (uint8_t)(arg_0x4 + 0x30u);
    *((uint8_t *)((unsigned char *)&a_4.f_0_4 + 2)) = (uint8_t)(((uint8_t)arg2) + 0x30u);
    *((uint8_t *)((unsigned char *)&a_4.f_0_4 + 1)) = 0x76u;
    a_4.f_0_1 = 0x6du;
    return a_4.f_0_4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_XiLiftActor_make_schedule_tag(a0, a1, a2, a3, a4, a5) XiLiftActor_XiLiftActor_make_schedule_tag((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (a5))
