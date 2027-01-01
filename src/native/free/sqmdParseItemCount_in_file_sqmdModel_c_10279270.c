/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279270 */
#define XI_TYPED
#include "sqmdParseItemCount_in_file_sqmdModel_c_10279270.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqmdModelPreallocate_10279130.h"

uint32_t sqmdParseItemCount_in_file_sqmdModel_c(struct o_10279270_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = param_1->f_58;
    reg_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (XI_AT(-24) sqmdModelPreallocate(((void *)(*out_ecx)), (uintptr_t)param_1, param_2, t1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if (((uint8_t)eax) != 0u)
    {
        reg_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)reg_eax;
            t5 = ((XI_AT(-28) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103b37ec), 0x4dbu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
        param_1->f_4c = eax;
        reg_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)reg_eax;
            t8 = ((XI_AT(-44) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103b37ec), 0x4dcu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
        param_1->f_50 = eax;
        reg_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)reg_eax;
            t11 = ((XI_AT(-60) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103b37ec), 0x4ddu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (uint32_t)(*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
        param_1->f_98 = eax;
        reg_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)reg_eax;
            t14 = ((XI_AT(-76) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103b37ec), 0x4deu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
        param_1->f_9c = eax;
        reg_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)reg_eax;
            t17 = ((XI_AT(-28) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103b37ec), 0x4dfu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t18 = (*out_ecx);
        t19 = (uint32_t)(*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
        param_1->f_a0 = eax;
        reg_eax = eax;
        {
            pnx_callee_eax = (uint32_t)reg_eax;
            t20 = ((XI_AT(-44) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103b37ec), 0x4e0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        eax = t20;
        param_1->f_54 = eax;
        param_1->f_5c = param_2;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseItemCount_in_file_sqmdModel_c(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) sqmdParseItemCount_in_file_sqmdModel_c((struct o_10279270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
