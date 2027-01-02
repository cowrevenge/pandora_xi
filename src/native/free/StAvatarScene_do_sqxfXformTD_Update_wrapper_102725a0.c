/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102725a0 */
#define XI_TYPED
#include "StAvatarScene_do_sqxfXformTD_Update_wrapper_102725a0.h"
#include "StAvatarScene_do_sqxfXformTD_Update_10272540.h"

void StAvatarScene_do_sqxfXformTD_Update_wrapper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = 0u;
    uint32_t iVar1;
    iVar1 = 0;
    do
    {
        ((XI_AT(-12) StAvatarScene_do_sqxfXformTD_Update(iVar1, iVar1, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        iVar1 = iVar1 + 1;
    }
    while (iVar1 < 5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarScene_do_sqxfXformTD_Update_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) StAvatarScene_do_sqxfXformTD_Update_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
