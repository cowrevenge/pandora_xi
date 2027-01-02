/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190680 */
#define XI_TYPED
#include "Text_CountChars_wrapper_10190680.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"

uintptr_t Text_CountChars_wrapper(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10190692;
        default:
            break;
    }
    {
        l_10.f_0 = arg2;
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-24) FsPhraseConstructor_fn_1018fb00(0u, ((void *)(*out_ecx)), arg1, arg2, reg_ebx, (*out_edi), reg_edx, (*out_esi), reg_ebx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = t1;
E_10190692:;
    *(uint8_t *)(arg1 + arg2 - eax) = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)arg2 - (uint32_t)eax;
}

#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Text_CountChars_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) Text_CountChars_wrapper(((a0) == 0x10190692u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
