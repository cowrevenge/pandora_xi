/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c2e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KmItem_fn_1021c2e0_1021c2e0.h"
#include "FaqHelp_AppendEntry_1021c5b0.h"
#include "FaqHelp_RemoveByKey_1021c680.h"
#include "FaqHelp_Reset_1021d270.h"
#include "FaqHelp_SetId_1021d380.h"

uint32_t KmItem_fn_1021c2e0(struct o_1021c210_0 *self, uint16_t *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if ((*(uint16_t *)((unsigned char *)self + XI_BY(0x80, 0x98) + ((uint8_t)arg2) * XI_BY(24, 28))) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        (FaqHelp_Reset((struct o_1021d270_0 *)(((unsigned char *)self + XI_BY(0x6c, 0x80) + ((uint8_t)arg2) * XI_BY(24, 28))), (uintptr_t)(((unsigned char *)self + XI_BY(0x6c, 0x80) + ((uint8_t)arg2) * XI_BY(24, 28))), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        t1 = (*out_edx);
        *out_edx = t1;
        FaqHelp_RemoveByKey((uintptr_t)self, (*out_edx), arg2, out_edx);
        t2 = (*out_edx);
        edx = t2;
    }
    *out_edx = edx;
    FaqHelp_AppendEntry((struct o_1021c5b0_0 *)self, arg1, 0, (*out_edx), arg2, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = ((uint32_t)t3 & 0xffff0000u) | (*arg1);
    *out_edx = t4;
    {
        pnx_callee_eax = reg_eax;
        t6 = ((XI_AT(-28) FaqHelp_SetId((uintptr_t)(((unsigned char *)self + XI_BY(0x6c, 0x80) + ((uint8_t)arg2) * XI_BY(24, 28))), t5, arg2, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (((uint8_t)t6) == 1u)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
        if ((*(uint16_t *)((unsigned char *)self + XI_BY(0x80, 0x98) + ((uint8_t)arg2) * XI_BY(24, 28))) == 0u)
        {
            *out_edx = edx;
            t8 = FaqHelp_RemoveByKey((uintptr_t)self, (*out_edx), arg2, out_edx);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_fn_1021c2e0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KmItem_fn_1021c2e0((struct o_1021c210_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
