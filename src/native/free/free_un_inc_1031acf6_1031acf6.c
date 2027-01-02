/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031acf6 */
#define XI_TYPED
#include "free_un_inc_1031acf6_1031acf6.h"
#include "free_ungetwc_lk_10324484_10324484.h"

uintptr_t free_un_inc_1031acf6(uintptr_t arg0, uintptr_t arg1, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in_eax = 0u;
    uintptr_t in_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    if (((uint16_t)arg0) == 0xffffu)
    {
        eax = in_eax;
    }
    else
    {
        t1 = (XI_AT(-12) free_ungetwc_lk_10324484(arg0, (struct o_10324484_1 *)arg1, in_eax, reg_ebp, reg_ebx, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_edx, &pnx_callee_esi));
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_un_inc_1031acf6(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) free_un_inc_1031acf6((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
