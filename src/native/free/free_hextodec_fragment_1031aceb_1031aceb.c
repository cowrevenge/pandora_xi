/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031aceb */
#define XI_TYPED
#include "free_hextodec_fragment_1031aceb_1031aceb.h"
#include "free_getwc_lk_1032435e_1032435e.h"

uintptr_t free_hextodec_fragment_1031aceb(void *self, uintptr_t arg, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = (XI_AT(-64) free_getwc_lk_1032435e(0u, self, in_eax, reg_ebp, reg_edi, in_edx, reg_esi, reg_edi, (struct o_1032435e_8 *)reg_esi, arg, (uint32_t)arg >> 16, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_hextodec_fragment_1031aceb(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_hextodec_fragment_1031aceb((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
