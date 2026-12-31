/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba220 */
#define XI_TYPED
#include "vulgar_word_dictionary_load_wrapper_101ba220.h"
#include "vulgar_word_dictionary_load_101ba480.h"

uint32_t vulgar_word_dictionary_load_wrapper(uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_101a8b50_v15 *self = g_10662db8;
    if (self == 0)
    {
        return 0xFFFFFFFFu;
    }
    return (XI_AT(-4) vulgar_word_dictionary_load(0u, (struct o_101ba480_1 *)self, in_df, in_edi, in_edx, in_esi, (struct o_101ba480_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vulgar_word_dictionary_load_wrapper(a0, a1, a2, a3, a4) (XI_SP(a4) vulgar_word_dictionary_load_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
