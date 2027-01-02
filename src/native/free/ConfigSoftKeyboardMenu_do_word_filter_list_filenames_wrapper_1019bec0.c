/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bec0 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_1019bec0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "word_filter_list_filenames_wrapper_101bced0.h"

void ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper(struct o_10075000_v3 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param_2 == 0xc9u)
    {
        goto L_1019bf0f;
    }
    if (((uint32_t)param_2 - 0xc9u) != 5u)
    {
        goto L_1019bf16;
    }
    if (param_3 == 1u)
    {
        goto L_1019beea;
    }
    if (param_3 == 2u)
    {
        goto L_1019beea;
    }
    param_1->f_24 = param_3;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019beea:;
    *out_ecx = (uintptr_t)param_1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)param_2 - 0xceu;
        t1 = (XI_AT(-12) word_filter_list_filenames_wrapper((*out_ecx), &pnx_callee_eax, (uint32_t)(*out_edx)));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = (uint32_t)t3;
    if (((int32_t)eax) <= 0)
    {
        goto L_1019befb;
    }
    param_1->f_24 = param_3;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019befb:;
    {
        pnx_callee_eax = eax;
        ((XI_AT(-20) FsConfig_setConfigValue(0xceu, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019bf0f:;
    param_1->f_20 = param_3;
L_1019bf16:;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper((struct o_10075000_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
