/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bced0 */
#define XI_TYPED
#include "word_filter_list_filenames_wrapper_101bced0.h"
#include "word_filter_list_filenames_101bd820.h"

uint32_t word_filter_list_filenames_wrapper(uintptr_t ecx, uintptr_t *out_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    struct o_101a8b50_v132 *v_ecx;
    if (g_10662dc0 != 0)
    {
        v_ecx = g_10662dc0;
        goto L_101bcede;
    }
    return 0xffffffffu;
L_101bcede:;
    {
        pnx_callee_eax = in_eax;
        reg_edx = in_edx;
        return ((XI_AT(0) word_filter_list_filenames((struct o_101bd820_0 *)v_ecx, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define word_filter_list_filenames_wrapper(a0, a1, a2, a3) (XI_SP(a1) word_filter_list_filenames_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (a3)))
