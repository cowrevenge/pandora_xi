/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141860 */
#define XI_TYPED
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_wrapper_10141860.h"
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_10118ad0.h"

void FsLanguageConfigEngMenu_do_GetHeadPosition_wrapper(struct o_100030c0_v5 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t uVar1;
    if (param_1->f_8 == 0)
    {
        *out_eax = 0;
        return;
    }
    uVar1 = (XI_AT(-8) FsLanguageConfigEngMenu_do_GetHeadPosition((struct o_10118ad0_0 *)((struct o_10141860_3 *)(*out_ecx)), 5u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigEngMenu_do_GetHeadPosition_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) FsLanguageConfigEngMenu_do_GetHeadPosition_wrapper((struct o_100030c0_v5 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
