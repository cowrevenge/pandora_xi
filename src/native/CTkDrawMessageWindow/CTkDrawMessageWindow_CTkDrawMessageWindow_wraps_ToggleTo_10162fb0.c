/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162fb0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo_10162fb0.h"
#include "CTkDrawMessageWindow_fn_10162fe0_10162fe0.h"

uintptr_t CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(uint32_t pnx_entry, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10162fb0_5 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10162fb0_7 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10162fbf;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10162fd0;
        default:
            break;
    }
E_10162fb0:;
    t1 = ((struct o_10162fb0_7 *)arg_0x4);
    *out_eax = ((struct o_10162fb0_7 *)arg_0x4)->a_0[0].f_0;
    *out_edx = in_edx;
    t2 = ((struct o_10162fb0_7 *)arg_0x4)->a_0[0].f_0;
    t3 = XI_CALL_AT(-8, (uintptr_t)((struct o_10162fb0_v10 *)t2)->f_50, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    esi = (uintptr_t)t1;
E_10162fbf:;
    arg_0x4 = (uint32_t)((uint8_t)eax);
    t5 = (uint32_t)arg_0x4;
    *out_eax = eax;
    t6 = (XI_AT(-20) CTkDrawMessageWindow_fn_10162fe0(0u, (struct o_10162f30_1 *)((struct o_10162fb0_7 *)esi), t5, in_ebx, edx, in_ebx, out_eax, &pnx_callee_ebx, out_ecx));
    eax = t6;
E_10162fd0:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(((a0) == 0x10162fbfu ? 1u : (a0) == 0x10162fd0u ? 2u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10162fb0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
