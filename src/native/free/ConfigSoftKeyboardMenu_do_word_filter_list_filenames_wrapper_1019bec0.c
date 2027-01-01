/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_1019bec0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "word_filter_list_filenames_wrapper_101bced0.h"

void ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (param_2 == 0xc9u) goto L_1019bf0f;
    if (param_2 - 0xc9u != 5u) goto L_1019bf16;
    if (param_3 == 1u) goto L_1019beea;
    if (param_3 == 2u) goto L_1019beea;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x24u), (uint32_t)(param_3));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019beea: ;
    *out_ecx = (uint32_t)(uintptr_t)(param_1);
    *out_edx = in_edx;
    { pnx_callee_eax = param_2 - 0xceu; t1 = word_filter_list_filenames_wrapper((*out_ecx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, (*out_edx)); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((int32_t)eax <= 0) goto L_1019befb;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x24u), (uint32_t)(param_3));
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019befb: ;
    { pnx_callee_eax = eax; (FsConfig_setConfigValue(0xceu, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019bf0f: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x20u), (uint32_t)(param_3));
L_1019bf16: ;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}
