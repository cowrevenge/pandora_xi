/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bf20 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper_1019bf20.h"

/* not converted yet: ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper */
#ifdef XI_JUDGE32
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_1019bec0.h"
#define ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper(a0, a1, a2, a4, a5, a6, a7) (ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_eax = param_2;
    *out_ecx = param_1;
    (ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper((*out_ecx), param_1, param_2, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper(a0, a1, a2, a3, a4, a5) ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
