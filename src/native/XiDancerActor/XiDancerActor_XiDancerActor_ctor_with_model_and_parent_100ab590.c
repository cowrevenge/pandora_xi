/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab590 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_ctor_with_model_and_parent_100ab590.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiDancerActor_XiDancerActor_ctor_alt_100ab6c0.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"

void XiDancerActor_XiDancerActor_ctor_with_model_and_parent(struct o_100ab590_0 *param_1, struct o_10054f80_0 *param_2, struct o_10054f80_0 *param_3, struct o_100ab590_3 *param_4, uint32_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) XiDancerActor_XiDancerActor_ctor_alt((struct o_100ab6c0_0 *)param_1, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    param_1->f_0 = (struct o_100ab880_v20 *)c_1032f0d0;
    if (g_10481aec == 0)
    {
        eax = g_10481aec;
        edi = 0x3ffu;
        goto L_100ab5bb;
    }
    eax = g_10481aec;
    edi = 0x3ffu;
L_100ab5ad:;
    if (edi == 1u)
    {
        edi = (uint32_t)edi - 1u;
        goto L_100ab5bb;
    }
    edi = (uint32_t)edi - 1u;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edi)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
        goto L_100ab5ad;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
L_100ab5bb:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-16) Mem_AllocDefault(0x2acu, (*out_edx), out_ecx, out_edx));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    if (eax == 0)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = (*out_esi);
            t5 = ((XI_AT(-12) XiActor_CXiActor_Construct(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    g_10480af0.a_0[(int32_t)((uint32_t)edi)] = eax;
    if (((int32_t)param_5) >= 0)
    {
        param_4->f_10 = (uint16_t)((uint16_t)param_5);
    }
    *out_edx = edx;
    (XI_AT(-28) XiDancerActor_CXiDancerActor_InitBind((struct o_100ab750_0 *)param_1, (uintptr_t)param_2, param_3, (uintptr_t)param_4, edi, out_edx));
    t7 = (*out_edx);
    edx = t7;
    if (param_1->f_70 == 0)
    {
        eax = param_1->f_70;
    }
    else
    {
        eax = param_1->f_70;
        t8 = ((struct o_100ab510_v20 *)eax)->f_130;
        ((struct o_100ab510_v20 *)eax)->f_16c = 0x31u;
        ((struct o_100ab510_v20 *)eax)->f_170 = 0x31u;
        t9 = ((struct o_100ab510_v20 *)eax)->f_120;
        ((struct o_100ab510_v20 *)eax)->f_130 = (uint32_t)(t8 | 8u);
        ((struct o_100ab510_v20 *)eax)->f_f4 = (uint16_t)0u;
        ((struct o_100ab510_v20 *)eax)->f_120 = (uint32_t)(t9 & 0xfffffffeu);
        edx = t8 | 8u;
    }
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_Create(0u, (struct o_100d4330_1 *)param_1, 0xffffffffu, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, reg_ebx, reg_edi, (struct o_100d4330_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    param_1->f_7c8 = param_6;
    param_1->f_7cc = param_6;
    param_1->f_7d0 = param_6;
    param_1->f_7d4 = param_6;
    param_1->f_8a0 = param_7;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_ctor_with_model_and_parent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) XiDancerActor_XiDancerActor_ctor_with_model_and_parent((struct o_100ab590_0 *)(uintptr_t)(a0), (struct o_10054f80_0 *)(uintptr_t)(a1), (struct o_10054f80_0 *)(uintptr_t)(a2), (struct o_100ab590_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
