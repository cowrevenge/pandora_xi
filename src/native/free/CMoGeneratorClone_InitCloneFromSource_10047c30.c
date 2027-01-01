/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047c30 */
#define XI_TYPED
#include "CMoGeneratorClone_InitCloneFromSource_10047c30.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

void CMoGeneratorClone_InitCloneFromSource(struct o_10047c30_0 *param_1, struct o_10047c30_1 *param_2, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    edi = (uintptr_t)(&param_1->f_70);
    eax = 0u;
    ecx = 0x14u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_20 = param_2->f_0;
    t1 = param_2->f_4;
    param_1->f_24 = t1;
    t2 = param_2->f_8;
    param_1->f_28 = t2;
    t3 = param_2->f_c;
    param_1->f_2c = t3;
    t4 = param_2->f_10;
    param_1->f_34 = t4;
    t5 = param_2->f_14;
    param_1->f_38 = t5;
    t6 = param_2->f_18;
    param_1->f_3c = t6;
    t7 = param_2->f_1c;
    param_1->f_40 = t7;
    t8 = (((param_2->f_4 >> 7u) & 0x7ffffu) * 0x10u) - 0x60u;
    esi = (uintptr_t)(&param_2->f_60);
    edi = (uintptr_t)(&param_1->p_c0);
    ecx = t8 >> 2u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = t8 & 3u;
    while (ecx)
    {
        ((struct o_10038720_v130 *)edi)->f_0_1 = (uint8_t)((struct o_10038720_v130 *)esi)->f_0_1;
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    param_1->f_9c = 0u;
    t9 = param_2->f_20;
    param_1->f_70 = t9;
    t10 = param_2->f_24;
    param_1->f_74 = t10;
    t11 = param_2->f_2c;
    param_1->f_98 = t11;
    *out_eax = t11;
    *out_edx = (uintptr_t)param_1;
    {
        pnx_callee_edi = (uint32_t)(*out_edi);
        pnx_callee_esi = reg_esi;
        t12 = (YmAttachments_fn_1003b640((uintptr_t)(&param_1->f_30), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_InitCloneFromSource(a0, a1, a2, a3, a4, a5, a6) CMoGeneratorClone_InitCloneFromSource((struct o_10047c30_0 *)(uintptr_t)(a0), (struct o_10047c30_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
