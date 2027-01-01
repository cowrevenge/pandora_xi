/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196c20 */
#define XI_TYPED
#include "FsLanguageConfigMenu_FsLanguageConfigMenu_deleting_dtor_10196c20.h"
#include "FsLanguageConfigMenu_dtor_10196a10.h"
#include "operator_delete_10311bf0.h"

void FsLanguageConfigMenu_FsLanguageConfigMenu_deleting_dtor(struct o_100a5730_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FsLanguageConfigMenu_dtor((struct o_1000d3d0_0 *)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    *out_esi = (uintptr_t)in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigMenu_FsLanguageConfigMenu_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsLanguageConfigMenu_FsLanguageConfigMenu_deleting_dtor((struct o_100a5730_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
