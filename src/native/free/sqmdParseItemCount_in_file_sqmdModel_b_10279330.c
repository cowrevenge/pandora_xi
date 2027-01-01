/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279330 */
#define XI_TYPED
#include "sqmdParseItemCount_in_file_sqmdModel_b_10279330.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqmdModelPreallocate_10279130.h"

uint32_t sqmdParseItemCount_in_file_sqmdModel_b(struct o_10279330_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = param_1->f_68;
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
            t5 = ((XI_AT(-28) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103b37ec), 0x4e9u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
        param_1->f_60 = eax;
        reg_eax = eax;
        {
            pnx_callee_eax = (uint32_t)reg_eax;
            t8 = ((XI_AT(-44) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103b37ec), 0x4eau, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        eax = t8;
        param_1->f_64 = eax;
        param_1->f_6c = param_2;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseItemCount_in_file_sqmdModel_b(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) sqmdParseItemCount_in_file_sqmdModel_b((struct o_10279330_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
