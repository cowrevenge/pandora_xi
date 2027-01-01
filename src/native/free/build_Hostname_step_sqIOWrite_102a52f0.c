/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a52f0 */
#define XI_TYPED
#include "build_Hostname_step_sqIOWrite_102a52f0.h"
#include "build_Hostname_step_sqIOWrite_step_sqIOWrite_102b3d90.h"
#include "sqIOWrite_10292200.h"

void build_Hostname_step_sqIOWrite(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = (uint32_t)param_1 + 0x20u;
    *out_edx = in_edx;
    t1 = (XI_AT(-32) sqIOWrite(0u, ((void *)(*out_ecx)), param_2, (uint32_t)param_1 + 0x20u, 4u, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_100da750_v752 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_ecx = (uint32_t)param_1 + 0x24u;
    t3 = (XI_AT(-48) sqIOWrite(0u, (void *)(*out_ecx), param_2, (uint32_t)param_1 + 0x24u, 4u, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_100da750_v752 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = ((void *)(*out_ecx));
    eax = t3;
    ecx = (uintptr_t)t4;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)param_1 + 0x28u;
    t5 = (XI_AT(-64) sqIOWrite(0u, ((void *)(*out_ecx)), param_2, (uint32_t)param_1 + 0x28u, 4u, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_100da750_v752 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    ebx = eax;
    eax = t5;
    *out_eax = (uint32_t)param_1 + 0x2cu;
    *out_edx = edx;
    t8 = (XI_AT(-80) sqIOWrite(0u, ((void *)(*out_ecx)), param_2, (uint32_t)param_1 + 0x2cu, 4u, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_100da750_v752 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    edx = t9;
    ebx = (uint32_t)eax + (uint32_t)ebx;
    eax = t8;
    *out_eax = eax;
    *out_ecx = (uint32_t)param_1 + 0x30u;
    t10 = (XI_AT(-32) sqIOWrite(0u, (void *)(*out_ecx), param_2, (uint32_t)param_1 + 0x30u, 1u, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_100da750_v752 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t11;
    ebx = (uint32_t)eax + ((uint32_t)ebx);
    eax = t10;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)param_1 + 0x34u;
    t12 = (XI_AT(-48) sqIOWrite(0u, ((void *)(*out_ecx)), param_2, (uint32_t)param_1 + 0x34u, 4u, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_100da750_v752 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t13 = (uintptr_t)((void *)(*out_ecx));
    t14 = (*out_edx);
    ecx = t13;
    edx = t14;
    ebx = (uint32_t)eax + ((uint32_t)ebx);
    eax = t12;
    *out_eax = (uint32_t)param_1 + 0x38u;
    *out_edx = edx;
    t15 = (XI_AT(-64) sqIOWrite(0u, ((void *)(*out_ecx)), param_2, (uint32_t)param_1 + 0x38u, 4u, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_100da750_v752 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (*out_edx);
    edx = t16;
    ebx = (uint32_t)eax + ((uint32_t)ebx);
    eax = t15;
    *out_eax = eax;
    *out_ecx = (uint32_t)param_1 + 0x3cu;
    *out_edx = edx;
    t17 = (XI_AT(-80) sqIOWrite(0u, (void *)(*out_ecx), param_2, (uint32_t)param_1 + 0x3cu, 4u, 1u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_100da750_v752 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t18 = (uintptr_t)((void *)(*out_ecx));
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    ebx = (uint32_t)eax + ((uint32_t)ebx);
    eax = t17;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-24) build_Hostname_step_sqIOWrite_step_sqIOWrite(0u, ((void *)(*out_ecx)), (uint32_t)param_1 + 0x40u, param_2, 0u, reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, reg_ebp, (uint32_t)reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    ebx = (uint32_t)eax + ((uint32_t)ebx);
    eax = t20;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = ((uint32_t)eax) + ((uint32_t)ebx);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define build_Hostname_step_sqIOWrite(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) build_Hostname_step_sqIOWrite((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
