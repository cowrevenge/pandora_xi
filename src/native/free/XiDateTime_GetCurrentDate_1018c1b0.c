/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c1b0 */
#define XI_TYPED
#include "XiDateTime_GetCurrentDate_1018c1b0.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void XiDateTime_GetCurrentDate_1018c1b0(uintptr_t self, uint32_t in_edx, struct o_10005a40_v6732 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    l_4.f_0 = self;
    *out_edx = in_edx;
    t1 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_4));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = XiDateTime_GetTotalDays(&g_1065cb1c);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    l_8.f_0 = (uint32_t)eax;
    XiDateTime_XiDateTime_split_game_time((uintptr_t *)(&l_4), eax);
    t5 = l_4.f_0;
    arg_0x4->f_0 = t5;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetCurrentDate_1018c1b0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiDateTime_GetCurrentDate_1018c1b0((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
