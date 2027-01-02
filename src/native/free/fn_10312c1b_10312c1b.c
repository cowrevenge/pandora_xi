/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312c1b */
#define XI_TYPED
#include "fn_10312c1b_10312c1b.h"
#include "fn_1031a160_1031a160.h"

uintptr_t fn_10312c1b(uintptr_t param_1, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    t1 = (uint32_t)(XI_AT(-12) fn_1031a160((void *)self, param_1, 0x157u, reg_eax, reg_ebp, in_edx));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10312c1b(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) fn_10312c1b((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
