/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba220 */
#define XI_TYPED
#include "vulgar_word_dictionary_load_wrapper_101ba220.h"

/* not converted yet: vulgar_word_dictionary_load */
#ifdef XI_JUDGE32
#include "vulgar_word_dictionary_load_101ba480.h"
#define vulgar_word_dictionary_load(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(vulgar_word_dictionary_load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
extern uintptr_t vulgar_word_dictionary_load(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t vulgar_word_dictionary_load_wrapper(uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, struct o_101ba220_3 *in_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_101ba220_v0 *self = g_10662db8;
    if (self == 0)
    {
        return 0xFFFFFFFFu;
    }
    return ((uint32_t)vulgar_word_dictionary_load(0x0u, (uintptr_t)self, in_df, in_edi, in_edx, (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vulgar_word_dictionary_load_wrapper(a0, a1, a2, a3, a4) vulgar_word_dictionary_load_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_101ba220_3 *)(uintptr_t)(a3))
