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
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 ((uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8[1];
    struct x_YmMcb l_4;
#endif
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    (XiDateTime_ctor_v(l_8), 0u);
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    l_c = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = t2;
    t3 = ((XI_AT(-80) XiDateTime_GetCurrentDateTime(t1, &l_10)), (uintptr_t *)0);
    t4 = (*out_edx);
    l_c = *t3;
    *out_eax = *t3;
    *out_edx = t4;
    t5 = *t3;
    t6 = (uint32_t)Time_Normalize(l_8, t5, 0u, (*out_edx), out_edx);
    t7 = (*out_edx);
    l_c = arg1;
    t8 = (Time_FromHours(l_8, arg1), 0u);
    l_c = arg2;
    *out_edx = arg2;
    (XiDateTime_SetMinute(l_8, arg2), 0u);
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    t11 = l_8[0];
    l_c = t11;
    (XiDateTime_SetCurrentDateTime(t11, 0u, out_ecx, out_edx), 0u);
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define lobby_set_time(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) lobby_set_time((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
