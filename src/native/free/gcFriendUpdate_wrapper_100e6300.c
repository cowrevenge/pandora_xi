/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6300 */
#define XI_TYPED
#include "gcFriendUpdate_wrapper_100e6300.h"
#include "gcFriendUpdate_100e63e0.h"

void gcFriendUpdate_wrapper(void *param_1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100e6300_v6 *reg_eax = 0;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t t1;
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_130;
    if (((uint16_t)t1) != 0xffffu)
    {
        eax = g_104df770;
        {
            pnx_callee_eax = (uintptr_t)reg_eax;
            (XI_AT(-8) gcFriendUpdate(0u, (uintptr_t)((void *)reg_ecx), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendUpdate_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) gcFriendUpdate_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10)))
