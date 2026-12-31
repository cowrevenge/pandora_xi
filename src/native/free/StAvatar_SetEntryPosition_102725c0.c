/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102725c0 */
#define XI_TYPED
#include "StAvatar_SetEntryPosition_102725c0.h"
#include "SqBounds_GetCenter_1028dbd0.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"

/* not converted yet: sqxfXformTD_Update */
#ifdef XI_JUDGE32
#include "sqxfXformTD_Update_1026e210.h"
#ifdef XI_STACK
#define sqxfXformTD_Update(sp, a0, a1, a3, a4, a5) (sqxfXformTD_Update)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5))
#else
#define sqxfXformTD_Update(sp, a0, a1, a3, a4, a5) (sqxfXformTD_Update)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5))
#endif
#else
extern void sqxfXformTD_Update(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define sqxfXformTD_Update(sp, ...) (sqxfXformTD_Update)(__VA_ARGS__)
#endif
void StAvatar_SetEntryPosition(uintptr_t arg1, struct x_FsWordEntry *arg2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101d5140_v275 *)(uintptr_t)(xi_my + (-12)))
#else
    uintptr_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    struct o_101d5140_v275 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t esi;
    struct o_10272540_v2 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_10 = in_esi;
    if (arg1 != 0xffffffffu)
    {
        esi = arg1;
    }
    else
    {
        esi = g_1099b0f8;
    }
    l_14 = (uintptr_t)(&l_c);
    l_18 = (uintptr_t)arg2;
    (SqBounds_GetCenter((uintptr_t)arg2, (struct o_1001e6d0_1 *)(&l_c), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t1 = &g_1099bf20.a_0[(int32_t)((uint32_t)esi)];
    l_1c = (uintptr_t)t1;
    t2 = l_c.f_0;
    t3 = *((uint32_t *)&l_c.p_8);
    t1->f_5c = t2;
    t1->f_60 = 0u;
    t1->f_64 = t3;
    *out_eax = t2;
    *out_ecx = t3;
    *out_edx = ((uint32_t)esi << 5u) - (uint32_t)esi;
    t4 = (sqxfXformTD_Update(-32, (uintptr_t)t1, esi, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_20 = 0x3e800000u;
    l_24 = 0x3e800000u;
    l_28 = 0x3e800000u;
    l_2c = (uintptr_t)(&t1->p_1c);
    (SqMatrix4_ScaleAxes((uintptr_t)(&t1->p_1c), 0x3e800000u, 0x3e800000u, 0x3e800000u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    return;
}

#undef sqxfXformTD_Update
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
#define StAvatar_SetEntryPosition(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) StAvatar_SetEntryPosition((uintptr_t)(uintptr_t)(a0), (struct x_FsWordEntry *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
