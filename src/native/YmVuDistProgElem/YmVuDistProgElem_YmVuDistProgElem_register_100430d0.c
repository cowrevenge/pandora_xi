/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100430d0 */
#define XI_TYPED
#include "YmVuDistProgElem_YmVuDistProgElem_register_100430d0.h"
#include "RegisterWithProcessor_10045d40.h"
#include "YmElem_DrawScreenDistortion_100426f0.h"

uintptr_t YmVuDistProgElem_YmVuDistProgElem_register(uint32_t pnx_entry, struct o_100430d0_1 *arg2, struct o_100430d0_2 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100430dc;
        default:
            break;
    }
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) RegisterWithProcessor(0u, (struct o_10045d40_1 *)arg3, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_100430dc:;
    arg3->f_d0 = arg2->f_0;
    t1 = arg2->f_4;
    arg3->f_d4 = t1;
    t2 = arg2->f_8;
    arg3->f_d8 = t2;
    *out_esi = in_esi;
    *out_edx = t1;
    return ((XI_AT(0) YmElem_DrawScreenDistortion(0u, (uintptr_t)arg3, in_df, (uint32_t)reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_esi), in_fswx, reg_ebx, (uint32_t)reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuDistProgElem_YmVuDistProgElem_register(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) YmVuDistProgElem_YmVuDistProgElem_register(((a0) == 0x100430dcu ? 1u : 0u), (struct o_100430d0_1 *)(uintptr_t)(a1), (struct o_100430d0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
