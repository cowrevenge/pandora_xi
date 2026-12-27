/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100492a0 */
#define XI_TYPED
#include "YmGenerater_OnDeleteTarget_100492a0.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"

void YmGenerater_OnDeleteTarget(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = ((XI_AT(-8) YmAttachments_YmAttachments_OnDeleteTarget((struct o_1003b780_0 *)((struct o_100492a0_2 *)(*out_ecx)), 1u, (*out_edx), out_edx)), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_OnDeleteTarget(a0, a1, a2, a3) (XI_SP(a0) YmGenerater_OnDeleteTarget((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
