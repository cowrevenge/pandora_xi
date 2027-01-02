/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102725c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_SetEntryPosition_102725c0.h"
#include "SqBounds_GetCenter_1028dbd0.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_SetEntryPosition(uintptr_t arg1, struct o_1026fbd0_8 *arg2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22656 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_n22656 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t esi;
    struct o_10271f40_t32 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    l_10.f_0 = in_esi;
    if (arg1 != 0xffffffffu)
    {
        esi = arg1;
    }
    else
    {
        esi = g_1099b0f8;
    }
    l_14.f_0 = (uintptr_t)(&l_c);
    l_18.f_0 = (uintptr_t)arg2;
    (SqBounds_GetCenter((uintptr_t)arg2, (struct o_10083b40_v353 *)(&l_c), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t1 = (struct o_10271f40_t32 *)((r_1099bf20 + ((int32_t)((uint32_t)esi)) * XI_BY(124, 248)));
    l_1c.f_0 = (uintptr_t)t1;
    t2 = l_c.f_0;
    t3 = *(&l_c.f_8);
    t1->f_5c = t2;
    t1->f_60 = 0u;
    t1->f_64 = t3;
    *out_eax = t2;
    *out_ecx = t3;
    *out_edx = ((uint32_t)esi << 5u) - (uint32_t)esi;
    t4 = ((XI_AT(-32) sqxfXformTD_Update((uintptr_t)t1, esi, pnx_callee_st, &pnx_callee_top, 0u)), 0u);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_20.f_0 = 0x3e800000u;
    l_24.f_0 = 0x3e800000u;
    l_28.f_0 = 0x3e800000u;
    l_2c.f_0 = (uintptr_t)(&t1->a_0[2].f_4_4);
    (SqMatrix4_ScaleAxes((uintptr_t)(&t1->a_0[2].f_4_4), 0x3e800000u, 0x3e800000u, 0x3e800000u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetEntryPosition(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) StAvatar_SetEntryPosition((uintptr_t)(uintptr_t)(a0), (struct o_1026fbd0_8 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
