/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab1b0 */
#define XI_TYPED
#include "XiDancerActor_fn_100ab1b0_100ab1b0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiDancerActor_XiDancerActor_ctor_alt_100ab6c0.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"

void XiDancerActor_fn_100ab1b0(struct o_100ab0f0_t3 *param_1, struct o_10054f80_0 *param_2, struct o_10054f80_0 *param_3, struct o_10014390_v650 *param_4, uint32_t param_5, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) XiDancerActor_XiDancerActor_ctor_alt((struct o_100ab6c0_0 *)param_1, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    param_1->f_0 = (struct o_100d4560_v312 *)c_1032e890;
    if (g_10481aec == 0)
    {
        eax = g_10481aec;
        esi = 0x3ffu;
        goto L_100ab1db;
    }
    eax = g_10481aec;
    esi = 0x3ffu;
L_100ab1cd:;
    if (esi == 1u)
    {
        esi = (uint32_t)esi - 1u;
        goto L_100ab1db;
    }
    esi = (uint32_t)esi - 1u;
    if (g_10480af0.a_0[(int32_t)((uint32_t)esi)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
        goto L_100ab1cd;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
L_100ab1db:;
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
        {
            pnx_callee_esi = reg_esi;
            t5 = ((XI_AT(-12) XiActor_CXiActor_Construct(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        eax = t5;
    }
    g_10480af0.a_0[(int32_t)((uint32_t)esi)] = eax;
    *out_edx = (uintptr_t)param_2;
    (XI_AT(-28) XiDancerActor_CXiDancerActor_InitBind((struct o_100ab750_0 *)param_1, (uintptr_t)param_2, param_3, (uintptr_t)param_4, esi, out_edx));
    t6 = (*out_edx);
    edx = t6;
    if (param_1->f_70 == 0)
    {
        eax = param_1->f_70;
    }
    else
    {
        eax = param_1->f_70;
        t7 = ((struct o_100ab140_v22 *)eax)->f_130;
        ((struct o_100ab140_v22 *)eax)->f_16c = 0x36u;
        ((struct o_100ab140_v22 *)eax)->f_170 = 0x36u;
        t8 = ((struct o_100ab140_v22 *)eax)->f_120;
        ((struct o_100ab140_v22 *)eax)->f_ee = (uint8_t)2u;
        ((struct o_100ab140_v22 *)eax)->f_130 = (uint32_t)(t7 | 8u);
        ((struct o_100ab140_v22 *)eax)->f_f4 = (uint16_t)0u;
        ((struct o_100ab140_v22 *)eax)->f_120 = (uint32_t)(t8 & 0xfffffffeu);
        edx = t7 | 8u;
    }
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_Create(0u, (struct o_100d4330_1 *)param_1, 0xffffffffu, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_fswx, reg_ebx, (*out_edi), (struct o_100d4330_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_fn_100ab1b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) XiDancerActor_fn_100ab1b0((struct o_100ab0f0_t3 *)(uintptr_t)(a0), (struct o_10054f80_0 *)(uintptr_t)(a1), (struct o_10054f80_0 *)(uintptr_t)(a2), (struct o_10014390_v650 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
