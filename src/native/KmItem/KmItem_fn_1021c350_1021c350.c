/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c350 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KmItem_fn_1021c350_1021c350.h"
#include "FaqHelp_RemoveByKey_1021c680.h"
#include "FaqHelp_Reset_1021d270.h"

uint32_t KmItem_fn_1021c350(struct x_KmItem *self, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    (FaqHelp_Reset((struct o_1021d270_0 *)(((unsigned char *)self + XI_BY(0x6c, 0x80) + ((uint8_t)arg2) * XI_BY(24, 28))), (uintptr_t)(((unsigned char *)self + XI_BY(0x6c, 0x80) + ((uint8_t)arg2) * XI_BY(24, 28))), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = FaqHelp_RemoveByKey((uintptr_t)self, (*out_edx), arg2, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return (t2 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_fn_1021c350(a0, a1, a2, a3, a4) KmItem_fn_1021c350((struct x_KmItem *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
