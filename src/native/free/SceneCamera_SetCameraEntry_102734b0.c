/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102734b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SceneCamera_SetCameraEntry_102734b0.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sq_vec3_copy_10274670.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void SceneCamera_SetCameraEntry(uintptr_t arg1, struct o_102734b0_1 *arg2, struct o_102734b0_2 *arg3, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0xffffffffu)
    {
        edx = arg1;
    }
    else
    {
        edx = g_1099b0f4;
    }
    if (arg2 == 0)
    {
        ecx = (uintptr_t)arg2;
    }
    else
    {
        t1 = *(uint32_t *)&arg2->f_14;
        *(uintptr_t *)(r_1099b1d0 + 20 + ((int32_t)((uint32_t)edx)) * XI_BY(52, 84)) = t1;
        t2 = *(uint32_t *)&arg2->f_18;
        *(uint32_t *)&((struct o_1099b1e8 *)&g_1099b1d0.a_14[1])->a_0[(int32_t)((uint32_t)edx)].f_0 = (uint32_t)t2;
        t3 = *(uint32_t *)&arg2->f_1c;
        *(uint32_t *)&((struct o_1099b1ec *)&g_1099b1d0.a_14[2])->a_0[(int32_t)((uint32_t)edx)].f_0 = (uint32_t)t3;
        t4 = arg2->f_20;
        ((struct o_1099b1f0 *)&g_1099b1d0.a_14[3])->a_0[(int32_t)((uint32_t)edx)].f_0 = t4;
        t5 = arg2->f_24;
        ((struct o_1099b1f4 *)&g_1099b1d0.a_14[4])->a_0[(int32_t)((uint32_t)edx)].f_0 = t5;
        t6 = arg2->f_28;
        ((struct o_1099b1f8 *)&g_1099b1d0.a_14[5])->a_0[(int32_t)((uint32_t)edx)].f_0 = t6;
        t7 = *(uint32_t *)&arg2->f_2c;
        *(uint32_t *)&((struct o_1099b1fc *)&g_1099b1d0.a_14[6])->a_0[(int32_t)((uint32_t)edx)].f_0 = (uint32_t)t7;
        t8 = *(uint32_t *)&arg2->f_30;
        *(uint32_t *)&((struct o_1099b200 *)&g_1099b1d0.a_14[7])->a_0[(int32_t)((uint32_t)edx)].f_0 = (uint32_t)t8;
        ecx = t8;
    }
    if (arg3 != 0)
    {
        t9 = (uintptr_t)(&((struct o_1099b358 *)&g_1099b1d0.a_188[0])->a_0[(int32_t)((uint32_t)edx)]);
        *out_cf = ((((uint32_t)edx << 5u) - (uint32_t)edx) >> 0x1eu) & 1u;
        *out_pf = PARITY((uint8_t)((uint32_t)edx * 0x7cu));
        *out_af = (((uint32_t)edx ^ (((uint32_t)edx << 5u) - (uint32_t)edx)) >> 4u) & 1u;
        *out_zf = ((uint32_t)edx * 0x7cu) == 0u;
        *out_sf = ((int32_t)((uint32_t)edx * 0x7cu)) < 0;
        *out_of = (((uint32_t)edx * 0x7cu) >> 0x1fu) ^ (((((uint32_t)edx << 5u) - (uint32_t)edx) >> 0x1eu) & 1u);
        *out_eax = t9;
        t10 = (uint32_t)sq_matrix44_copy(t9, (uintptr_t)(&arg3->a_1c[0]), 0u);
        t11 = (uintptr_t)((r_1099b1d0 + XI_BY(0x1c8, 0x360) + ((int32_t)((uint32_t)edx)) * XI_BY(124, 220)));
        *out_edx = t11;
        sq_vec3_copy((struct o_10274670_0 *)t11, (struct o_1010b4a0_v134 *)(&arg3->a_5c[0]));
        t12 = (*out_edx);
        t13 = (uintptr_t)((r_1099b1d0 + XI_BY(0x1d4, 0x378) + ((int32_t)((uint32_t)edx)) * XI_BY(124, 220)));
        *out_eax = (uintptr_t)(&arg3->a_5c[1]);
        *out_ecx = t13;
        t14 = vec4_copy((struct o_1000f790_1 *)t13, (struct o_1000f790_1 *)(&arg3->a_5c[1]));
        t15 = (*out_ecx);
        t16 = *(uint32_t *)&arg3->f_78;
        *(uintptr_t *)(r_1099b1d0 + XI_BY(0x1e4, 0x398) + ((int32_t)((uint32_t)edx)) * XI_BY(124, 220)) = t16;
        (XI_AT(-40) sqxfXformTD_Update((uintptr_t)arg3, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneCamera_SetCameraEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a3) SceneCamera_SetCameraEntry((uintptr_t)(uintptr_t)(a0), (struct o_102734b0_1 *)(uintptr_t)(a1), (struct o_102734b0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
