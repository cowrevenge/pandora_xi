/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c160 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_do_ConvertCharByLanguage_1025c160.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiAtelMess_fn_1025bfd0_1025bfd0.h"

uint32_t DmsgText_do_ConvertCharByLanguage(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_1025a950_v360 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_1025a950_v360 arg_at_8;
    *(uintptr_t *)((unsigned char *)&arg_at_8) = arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t t1;
    l_4.f_0 = in_esi;
    l_8.f_0 = arg2;
    l_c.f_0 = 3u;
    l_10.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = arg2;
    {
        l_c.f_0 = 3u;
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(XI_AT(-20) XiAtelMess_fn_1025bfd0(0u, (struct o_1022a360_v227 *)(&arg_at_8), arg2, 0u, reg_edi, in_edx, (uint32_t)(*out_esi), (uint32_t)reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    l_8.f_0 = (uintptr_t)(&arg_at_8);
    *(uint8_t *)((unsigned char *)&arg_at_8 + ((int32_t)t1) * XI_BY(1, 5)) = (uint8_t)0u;
    {
        *out_ecx = arg1;
        ((XI_AT(-12) TextInputFiles_Append((uintptr_t)(&arg_at_8), 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &reg_edx)), pnx_callee_eax);
    }
    *out_esi = in_esi;
    return t1;
}

#undef arg_at_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_ConvertCharByLanguage(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) DmsgText_do_ConvertCharByLanguage((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
