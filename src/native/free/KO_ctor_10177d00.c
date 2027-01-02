/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177d00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KO_ctor_10177d00.h"
#include "CMoTask_Constructor_10074740.h"
#include "CTsZoneMap_SetLayerOrder_10177fa0.h"
#include "EffectOffscreen_Init_10054fc0.h"
#include "KO_ctor_inner_step_10167800.h"
#include "KO_ctor_step_CallForEachElement_10167440.h"
#include "KO_fn_101784e0_101784e0.h"
#include "KO_wraps_ClearListFields_1016fc40.h"
#include "KO_wraps_ResetDbgBoxList_101718e0.h"
#include "MathVector_ReturnThis_10027990.h"

uintptr_t KO_ctor(struct o_10177d00_0 *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = (XI_AT(-20) CMoTask_Constructor((struct o_10074740_0 *)self, in_eax, in_edx, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebx = (uintptr_t)(&self->p_a4);
    ebp = 2u;
L_10177d16:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (KO_wraps_ClearListFields((struct o_1016fc40_0 *)ebx, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (ebp != 1u)
    {
        eax = t3;
        edx = t4;
        ebx = ebx + 0x78u;
        ebp = ebp - 1u;
        goto L_10177d16;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (KO_ctor_inner_step((struct o_10167800_0 *)(&self->p_178), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (KO_wraps_ResetDbgBoxList((struct o_101718e0_0 *)(&self->f_34330), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (MathVector_ReturnThis((uintptr_t)(&self->p_343e8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    t11 = (XI_AT(-20) KO_ctor_step_CallForEachElement((struct o_10167440_0 *)(&self->f_34428), in_df, (*out_eax), reg_ebp, t10, &pnx_callee_eax, &reg_ecx, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    EffectOffscreen_Init((struct o_10054fc0_0 *)(((unsigned char *)self + XI_BY(0x3959c, 0x41c90))));
    t13 = (*out_edx);
    self->f_0 = (uintptr_t)c_10336748;
    self->a_14[2].f_0_2 = (uint16_t)0u;
    self->f_58 = 0u;
    self->f_5c = 0u;
    edi = (uintptr_t)(&self->p_60);
    eax = 0u;
    ecx = 0x3cu;
    while (ecx)
    {
        ((struct o_10177d00_v49 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x37508, 0x3edfc)));
    ecx = 0xeu;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_54 = 0u;
    self->f_150 = 1u;
    self->f_154 = 0u;
    self->f_39454 = 0u;
    self->f_39458 = 0u;
    self->a_39480[6] = 0u;
    self->f_3946c = 0u;
    self->f_39470 = 0u;
    self->f_39474 = 0u;
    self->f_39478 = 0u;
    self->f_3947c = 0u;
    self->a_39480[5] = 0u;
    self->f_158 = 0u;
    self->f_3944c = 0u;
    self->f_39450 = 0u;
    self->f_38e54 = 0u;
    self->f_38e50 = 0u;
    self->f_38e4c = 0u;
    self->f_38e48 = 0u;
    self->f_38e40 = 0u;
    self->f_38e3c = 0u;
    self->f_38e38 = 0u;
    self->f_38e34 = 0u;
    self->f_38e2c = 0u;
    self->f_38e28 = 0u;
    self->f_38e24 = 0u;
    self->f_38e20 = 0u;
    self->f_38e58 = 0x3f800000u;
    self->f_38e44 = 0x3f800000u;
    self->f_38e30 = 0x3f800000u;
    self->f_38e1c = 0x3f800000u;
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = reg_edi;
        (KO_fn_101784e0(&pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    self->a_14[2].f_4_4 = 0u;
    self->f_17c = 0xffffffffu;
    self->a_14[2].f_8_4 = 0u;
    g_1065c5d8 = 0u;
    self->a_14[2].f_c_4 = 0u;
    self->f_44 = 0u;
    self->f_48 = 0u;
    self->f_50 = 0;
    self->f_174 = 0u;
    self->f_3942c = 0u;
    self->f_39430 = 0u;
    self->f_39438 = 0u;
    self->f_3943c = 0u;
    self->f_39440 = 0u;
    self->f_39444 = 0u;
    self->f_38d90 = 0u;
    self->f_39130 = 0u;
    self->f_39448 = 0u;
    self->f_39420 = 0u;
    self->f_343e4 = 0u;
    g_10376ee8.f_0_1 = (uint8_t)1u;
    self->f_15c = 0u;
    self->a_39480[7] = 0u;
    self->f_16c = 0x40000000u;
    self->f_170 = 0x40000000u;
    self->f_38d94 = 0u;
    self->f_38d98 = (uint8_t)0u;
    *((uintptr_t *)&g_10631fd0.a_0[0].p_68) = 0u;
    g_10631f18 = 8u;
    g_1065c4d0 = 0xfu;
    g_10631c88 = 0xfu;
    g_10621c00 = 0u;
    self->a_39480[51] = 0x3f800000u;
    edi = (uintptr_t)(&g_10621c88);
    eax = 0u;
    ecx = 0x4000u;
    while (ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&g_10631f38);
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_10621c80 = 0u;
    g_10621c7c = 0u;
    g_1065c4d4 = 0u;
    g_1065c4cc = 0u;
    g_10621c70 = (uint32_t)eax;
    g_10621c74 = (uint32_t)eax;
    g_10621c78 = (uint32_t)eax;
    self->a_39480[9] = 1u;
    {
        pnx_callee_eax = (*out_eax);
        (CTsZoneMap_SetLayerOrder((struct o_10177fa0_0 *)self, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    self->f_39598 = (uint8_t)1u;
    self->a_39480[68] = 0x399d4952u;
    self->a_39480[69] = 0x399d4952u;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_ctor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) KO_ctor((struct o_10177d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
