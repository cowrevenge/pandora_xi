/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c180 */
#define XI_TYPED
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

struct x_XiDateTime *XiDateTime_GetCurrentDateTime(void *self, struct o_10004ed0_0 *arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_10004ed0_0 *t3;
    l_4.f_0 = (uintptr_t)self;
    reg_edx = in_edx;
    XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_4));
    t1 = (uint32_t)reg_edx;
    edx = t1;
    l_8.f_0 = g_1065cb1c;
    Time_Normalize(&l_4, g_1065cb1c, reg_eax, reg_edx, &reg_edx);
    t2 = l_4.f_0;
    t3 = arg_0x4;
    t3->f_0 = t2;
    return (struct x_XiDateTime *)t3;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetCurrentDateTime(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) XiDateTime_GetCurrentDateTime((void *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a2))))
