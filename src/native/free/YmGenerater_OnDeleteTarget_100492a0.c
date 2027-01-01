/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100492a0 */
#define XI_TYPED
#include "YmGenerater_OnDeleteTarget_100492a0.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"

void YmGenerater_OnDeleteTarget(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    struct o_10047ce0_v444 *in0_ecx = ((struct o_10047ce0_v444 *)(*out_ecx));
    struct o_10047ce0_v444 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) YmAttachments_YmAttachments_OnDeleteTarget((struct o_1003b780_0 *)self, 1u, (*out_edx), out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_OnDeleteTarget(a0, a1, a2, a3) (XI_SP(a0) YmGenerater_OnDeleteTarget((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
