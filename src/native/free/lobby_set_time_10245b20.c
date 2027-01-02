/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245b20 */
#define XI_TYPED
#include "lobby_set_time_10245b20.h"
#include "Time_FromHours_1018bf50.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void lobby_set_time(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10004ed0_0 l_8;
    struct x_XiDateTime l_4;
#endif
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_8));
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    l_c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = t2;
    t3 = ((uintptr_t *)(XI_AT(-16) XiDateTime_GetCurrentDateTime(t1, (struct o_10004ed0_0 *)(&l_4))));
    t4 = (*out_edx);
    l_c.f_0 = *t3;
    *out_eax = *t3;
    *out_edx = t4;
    t5 = *t3;
    t6 = Time_Normalize((struct o_10005a40_v6732 *)(&l_8), t5, (*out_eax), (*out_edx), out_edx);
    t7 = (*out_edx);
    l_c.f_0 = arg1;
    t8 = Time_FromHours((uintptr_t *)(&l_8), arg1);
    l_c.f_0 = arg2;
    *out_edx = arg2;
    XiDateTime_SetMinute((uintptr_t *)(&l_8), arg2);
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    t11 = l_8.f_0;
    l_c.f_0 = t11;
    XiDateTime_SetCurrentDateTime(t11, (*out_eax), out_ecx, out_edx);
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define lobby_set_time(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) lobby_set_time((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
