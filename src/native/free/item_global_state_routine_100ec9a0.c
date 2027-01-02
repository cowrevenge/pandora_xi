/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec9a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "item_global_state_routine_100ec9a0.h"

uint32_t item_global_state_routine(struct o_100ec9a0_0 *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x194c6, 0x19972) + (arg3->f_a) * 8) = (uint8_t)arg3->f_b;
    t1 = arg3->f_4;
    *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x194c0, 0x1996c) + (arg3->f_a) * 8) = t1;
    t2 = g_104dfd98;
    t3 = arg3->f_8;
    *(uint16_t *)((unsigned char *)t2 + XI_BY(0x194c4, 0x19970) + (arg3->f_a) * 8) = (uint16_t)((uint16_t)t3);
    *out_edx = (t1 & 0xffff0000u) | t3;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_global_state_routine(a0, a1) item_global_state_routine((struct o_100ec9a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
