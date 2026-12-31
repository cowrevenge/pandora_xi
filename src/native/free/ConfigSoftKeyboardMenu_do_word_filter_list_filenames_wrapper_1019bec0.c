/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bec0 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_1019bec0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "word_filter_list_filenames_wrapper_101bced0.h"

void ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper(struct o_10075000_v3 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_edi = (uint32_t)(*out_ecx);
    uint32_t iVar1;
    if (param_2 == 0xc9)
    {
        param_1->f_20 = param_3;
    }
    else
    {
        if (param_2 == 0xce)
        {
            if ((param_3 != 1) && (param_3 != 2))
            {
                param_1->f_24 = param_3;
                return;
            }
            iVar1 = word_filter_list_filenames_wrapper((uint32_t)(*out_ecx), out_eax);
            if (iVar1 < 1)
            {
                ((XI_AT(-20) FsConfig_setConfigValue(206u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
                return;
            }
            param_1->f_24 = param_3;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper((struct o_10075000_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
