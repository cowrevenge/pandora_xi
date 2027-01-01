/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10094160 */
#define XI_TYPED
#include "CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper_10094160.h"
#include "CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper_101ba240.h"
#include "CharMakeProcess_shared_step_101ba260.h"
#include "vulgar_word_dictionary_load_wrapper_101ba220.h"

void CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_ebx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) vulgar_word_dictionary_load_wrapper(0u, (uint32_t)reg_edi, (*out_edx), reg_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)eax) >= 0)
    {
        goto L_10094170;
    }
    reg_ebx = in_ebx;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
L_10094170:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = param_1;
        t4 = ((XI_AT(-12) CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper(param_1, 0u, 0u, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax != 0u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
    t7 = (XI_AT(-8) CharMakeProcess_shared_step(out_ecx));
    eax = t7;
    reg_ebx = in_ebx;
    {
        *out_eax = (eax & 0xffffff00u) | ((uint8_t)ebx);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
