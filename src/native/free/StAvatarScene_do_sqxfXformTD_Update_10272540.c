/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272540 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarScene_do_sqxfXformTD_Update_10272540.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatarScene_do_sqxfXformTD_Update(uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    struct o_10271f40_t32 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = (uint32_t)arg_0x4;
    t2 = (struct o_10271f40_t32 *)((r_1099bf20 + ((int32_t)t1) * XI_BY(124, 248)));
    t3 = g_1099c510;
    t2->f_78 = t3;
    *out_eax = t3;
    *out_edx = in_edx;
    t4 = (XI_AT(-16) sqxfXformTD_Update((uintptr_t)t2, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t5 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)(&t2->a_0[2].f_4_4);
    {
        pnx_callee_eax = (*out_eax);
        (SqMatrix4_ScaleAxes((uintptr_t)(&t2->a_0[2].f_4_4), xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = t2->f_78;
    ((struct o_1099bd2c *)&g_1099bcb4.a_0[30])->a_0[(int32_t)t1].f_0 = t7;
    t8 = (uintptr_t)((r_1099bcb4 + ((int32_t)t1) * XI_BY(124, 248)));
    arg_0x4 = t8;
    *out_edx = t7;
    *out_eax = (XI_AT(0) sqxfXformTD_Update(arg_0x4, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarScene_do_sqxfXformTD_Update(a0, a1, a2, a3, a4, a5) (XI_SP(a1) StAvatarScene_do_sqxfXformTD_Update((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
