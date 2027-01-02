/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a53a0 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_step_sqIOReadItems_102a53a0.h"
#include "sqIOReadItems_10292420.h"
#include "sqmoMayaChannelLoad_step_sqIOReadItems_step_sqIOReadItems_102b3e20.h"

void sqmoMayaChannelLoad_step_sqIOReadItems(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    void *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    void *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_eax = (uint32_t)param_1 + 0x20u;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-32) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)param_2, (uint32_t)param_1 + 0x20u, 4u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)param_1 + 0x24u;
    t3 = (uint32_t)(XI_AT(-48) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)param_2, (uint32_t)param_1 + 0x24u, 4u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t4 = ((void *)(*out_ecx));
    eax = t3;
    ecx = (uintptr_t)t4;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)param_1 + 0x28u;
    t5 = (uint32_t)(XI_AT(-64) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)param_2, (uint32_t)param_1 + 0x28u, 4u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    ebx = (uint32_t)eax;
    eax = t5;
    *out_eax = (uint32_t)param_1 + 0x2cu;
    *out_edx = edx;
    t8 = (uint32_t)(XI_AT(-80) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)param_2, (uint32_t)param_1 + 0x2cu, 4u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_edx);
    edx = t9;
    ebx = ((uint32_t)eax) + ebx;
    eax = t8;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)param_1 + 0x30u;
    t10 = (uint32_t)(XI_AT(-32) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)param_2, (uint32_t)param_1 + 0x30u, 1u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t11 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t11;
    ebx = ((uint32_t)eax) + ebx;
    eax = t10;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)param_1 + 0x34u;
    t12 = (uint32_t)(XI_AT(-48) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)param_2, (uint32_t)param_1 + 0x34u, 4u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t13 = (uintptr_t)((void *)(*out_ecx));
    t14 = (*out_edx);
    ecx = t13;
    edx = t14;
    ebx = ((uint32_t)eax) + ebx;
    eax = t12;
    *out_eax = (uint32_t)param_1 + 0x38u;
    *out_edx = edx;
    t15 = (uint32_t)(XI_AT(-64) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)param_2, (uint32_t)param_1 + 0x38u, 4u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t16 = (*out_edx);
    edx = t16;
    ebx = ((uint32_t)eax) + ebx;
    eax = t15;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)param_1 + 0x3cu;
    *out_edx = edx;
    t17 = (uint32_t)(XI_AT(-80) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)param_2, (uint32_t)param_1 + 0x3cu, 4u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t18 = (uintptr_t)((void *)(*out_ecx));
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    ebx = ((uint32_t)eax) + ebx;
    eax = t17;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t20 = (XI_AT(-24) sqmoMayaChannelLoad_step_sqIOReadItems_step_sqIOReadItems(0u, ((void *)(*out_ecx)), (uint32_t)param_1 + 0x40u, param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    ebx = ((uint32_t)eax) + ebx;
    eax = t20;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint32_t)eax + ebx;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_step_sqIOReadItems(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) sqmoMayaChannelLoad_step_sqIOReadItems((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
