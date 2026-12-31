/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10094160 */
#define XI_TYPED
#include "CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper_10094160.h"
#include "CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper_101ba240.h"
#include "CharMakeProcess_shared_step_101ba260.h"
#include "vulgar_word_dictionary_load_wrapper_101ba220.h"

void CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = (XI_AT(-8) vulgar_word_dictionary_load_wrapper(0u, 0u, (*out_edx), 0u));
    if (iVar1 < 0)
    {
        *out_eax = 1;
        return;
    }
    iVar1 = ((XI_AT(-12) CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper(param_1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = (XI_AT(-8) CharMakeProcess_shared_step(&pnx_callee_ecx));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(iVar1 == 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
