/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100569d0 */
#define XI_TYPED
#include "CMoResource_CopyHeaderAndBodyThenReset_100569d0.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

void CMoResource_CopyHeaderAndBodyThenReset(struct o_1003cb30_0 *param_1, struct o_1003cb30_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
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
    t8 = (((param_2->f_4 >> 7u) & 0x7ffffu) * 0x10u) - 0x20u;
    esi = (uintptr_t)(&param_2->f_20);
    edi = (uintptr_t)(&param_1->a_44[11]);
    ecx = t8 >> 2u;
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = t8 & 3u;
    while (ecx)
    {
        ((struct o_100384b0_v27 *)edi)->f_0_1 = (uint8_t)((struct o_100384b0_v27 *)esi)->f_0_1;
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    *out_eax = (uintptr_t)param_1;
    *out_edx = t8;
    {
        pnx_callee_edi = reg_edi;
        pnx_callee_esi = (uint32_t)(*out_esi);
        t9 = (YmAttachments_fn_1003b640((uintptr_t)(&param_1->f_30), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_CopyHeaderAndBodyThenReset(a0, a1, a2, a3, a4, a5) CMoResource_CopyHeaderAndBodyThenReset((struct o_1003cb30_0 *)(uintptr_t)(a0), (struct o_1003cb30_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
