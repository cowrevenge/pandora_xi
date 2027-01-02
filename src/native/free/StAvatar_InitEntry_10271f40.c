/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271f40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_InitEntry_10271f40.h"
#include "ModelMinMax_ComputeMinMax_1026fbd0.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "StAvatar_SetEntryColor_10272810.h"
#include "StAvatar_SetEntryPosition_102725c0.h"
#include "sqxfXformTD_Init_1026df20.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_InitEntry(void *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10271f40_v150 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10271f40_v150 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1002d340_16 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10271f40_t32 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_10003710_v59 *t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10271f40_v14 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    void *t28;
    uint32_t t29;
    struct o_1002d340_16 *t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10271f40_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    struct o_10271f40_v14 *t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    if (((int32_t)g_1099bb70) <= 0)
    {
        t20 = &g_103b1b70.a_0[(int32_t)((uint32_t)arg1)];
        l_2c.f_0 = (uintptr_t)t20;
        l_30.f_0 = arg1;
        *out_eax = (uintptr_t)t20;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        StAvatar_SetEntryColor(arg1, (struct o_10272810_1 *)t20, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t21 = 0u;
        t22 = (uintptr_t)((void *)(*out_ecx));
        t23 = (*out_edx);
        t24 = (struct o_10271f40_v14 *)((r_1099bcb4 + ((int32_t)((uint32_t)arg1)) * XI_BY(124, 248)));
        l_34.f_0 = (uintptr_t)t24;
        {
            l_30.f_0 = arg1;
            l_2c.f_0 = l_2c.f_0;
            ((XI_AT(-56) sqxfXformTD_Init(((void *)(*out_ecx)), (uintptr_t)t24, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t25 = *(uint32_t *)(r_103b1bc0 + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 20));
        t26 = ((struct o_103b1bc8 *)&g_103b1bc0.p_8)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t27 = ((struct o_103b1bc4 *)&g_103b1bc0.p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t24->f_68 = t25;
        l_38.f_0 = (uintptr_t)t24;
        t28 = *(void **)(r_103b1bc0 + 12 + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 20));
        t24->f_6c = t27;
        t24->f_70 = t26;
        t24->f_74 = (uintptr_t)t28;
        t24->f_78 = 0x41a00000u;
        *out_eax = t26;
        *out_ecx = (uintptr_t)t28;
        *out_edx = t27;
        t29 = (XI_AT(-60) sqxfXformTD_Update((uintptr_t)t24, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu));
        t30 = (uintptr_t)((void *)(*out_ecx));
        t31 = (*out_edx);
        t32 = (struct o_10271f40_t32 *)((r_1099bf20 + ((int32_t)((uint32_t)arg1)) * XI_BY(124, 248)));
        l_3c.f_0 = (uintptr_t)t32;
        {
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            ((XI_AT(-64) sqxfXformTD_Init(((void *)(*out_ecx)), (uintptr_t)t32, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t33 = *(uint32_t *)(r_103b1bc0 + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 20));
        t34 = ((struct o_103b1bc4 *)&g_103b1bc0.p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t35 = ((struct o_103b1bc8 *)&g_103b1bc0.p_8)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t32->f_68 = t33;
        t36 = (uintptr_t)(*(void **)(r_103b1bc0 + 12 + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 20)));
        t32->f_6c = t34;
        t32->f_70 = t35;
        t32->f_74 = t36;
        t37 = g_1099c510;
        t32->f_78 = t37;
        eax = t37;
        ecx = t35;
        edx = t36;
        edi = (uintptr_t)t32;
    }
    else
    {
        t1 = &g_1099c1a0.a_0[(int32_t)((uint32_t)arg1)];
        l_2c.f_0 = (uintptr_t)t1;
        l_30.f_0 = arg1;
        *out_eax = ((uint32_t)arg1 * 8u) - (uint32_t)arg1;
        *out_ecx = (uintptr_t)t1;
        *out_edx = in_edx;
        StAvatar_SetEntryColor(arg1, (struct o_10272810_1 *)t1, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t2 = 0u;
        t3 = ((struct o_1002d340_16 *)(*out_ecx));
        t4 = (*out_edx);
        t5 = (struct o_10271f40_v14 *)((r_1099bcb4 + ((int32_t)((uint32_t)arg1)) * XI_BY(124, 248)));
        l_34.f_0 = (uintptr_t)t5;
        {
            l_30.f_0 = arg1;
            l_2c.f_0 = l_2c.f_0;
            ((XI_AT(-56) sqxfXformTD_Init((void *)((struct o_1002d340_16 *)(*out_ecx)), (uintptr_t)t5, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        l_38.f_0 = (uintptr_t)t5;
        t6 = *(uint32_t *)(r_1099c30c + ((int32_t)((uint32_t)arg1)) * XI_BY(124, 128));
        t5->f_68 = t6;
        t7 = ((struct o_1099c310 *)&g_1099c30c.p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t5->f_6c = t7;
        t8 = *(void **)(r_1099c30c + 8 + ((int32_t)((uint32_t)arg1)) * XI_BY(124, 128));
        t5->f_70 = (uintptr_t)t8;
        t9 = ((struct o_1099c318 *)&g_1099c30c.p_c)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t5->f_74 = t9;
        t10 = ((struct o_1099c31c *)&g_1099c30c.p_10)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t5->f_78 = t10;
        *out_eax = t10;
        *out_ecx = (uintptr_t)t8;
        *out_edx = t9;
        t11 = (XI_AT(-60) sqxfXformTD_Update((uintptr_t)t5, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu));
        t12 = (uintptr_t)((void *)(*out_ecx));
        t13 = (*out_edx);
        t14 = (struct o_10271f40_t32 *)((r_1099bf20 + ((int32_t)((uint32_t)arg1)) * XI_BY(124, 248)));
        l_3c.f_0 = (uintptr_t)t14;
        {
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            ((XI_AT(-64) sqxfXformTD_Init(((void *)(*out_ecx)), (uintptr_t)t14, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t15 = *(uint32_t *)(r_1099c30c + ((int32_t)((uint32_t)arg1)) * XI_BY(124, 128));
        t14->f_68 = t15;
        t16 = ((struct o_1099c310 *)&g_1099c30c.p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t14->f_6c = t16;
        t17 = (uintptr_t)(*(void **)(r_1099c30c + 8 + ((int32_t)((uint32_t)arg1)) * XI_BY(124, 128)));
        t14->f_70 = t17;
        t18 = ((struct o_1099c318 *)&g_1099c30c.p_c)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t14->f_74 = t18;
        t19 = g_1099c510;
        t14->f_78 = t19;
        eax = t17;
        ecx = t18;
        edx = t19;
        edi = (uintptr_t)t14;
    }
    l_40.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t38 = (XI_AT(-68) sqxfXformTD_Update(edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    l_2c.f_0 = 0x3e800000u;
    l_30.f_0 = 0x3e800000u;
    l_34.f_0 = 0x3e800000u;
    l_38.f_0 = (uint32_t)((uint32_t)edi + 0x1cu);
    *out_edx = t40;
    {
        pnx_callee_eax = (*out_eax);
        t41 = (SqMatrix4_ScaleAxes((uint32_t)edi + 0x1cu, xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t42 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(&l_18);
    t43 = (XI_AT(-64) ModelMinMax_ComputeMinMax((void *)((struct o_10271f40_v150 *)(*out_ecx)), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), 0u, (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t44 = (*out_ecx);
    if (t43 == 0u)
    {
        eax = t43;
        ecx = t44;
        l_2c.f_0 = (uintptr_t)(&l_18);
        l_30.f_0 = arg1;
        {
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            *(&l_18.a_4[0]) = *(&l_18.a_4[0]);
            *(&l_18.a_4[1]) = *(&l_18.a_4[1]);
            ((XI_AT(-52) StAvatar_SetEntryPosition(arg1, (struct o_1026fbd0_8 *)(&l_18), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_InitEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) StAvatar_InitEntry((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
