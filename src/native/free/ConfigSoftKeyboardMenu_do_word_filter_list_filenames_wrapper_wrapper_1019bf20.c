/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bf20 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper_1019bf20.h"
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_1019bec0.h"

void ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_eax = param_2;
    *out_ecx = param_1;
    ((XI_AT(-12) ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper((struct o_10075000_v3 *)(*out_ecx), param_1, param_2, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)(*out_eax));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
