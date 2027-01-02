/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031d169 */
#define XI_TYPED
#include "free_seh_longjmp_unwind_1031d169_1031d169.h"
#include "free_local_unwind2_103165ea_103165ea.h"

uintptr_t free_seh_longjmp_unwind_1031d169(struct o_1031d169_0 *arg1, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = arg1->f_1c;
    t2 = arg1->f_18;
    *out_ebp = arg1->f_0;
    *out_eax = t2;
    *out_edx = in_edx;
    t3 = (XI_AT(-16) free_local_unwind2_103165ea((struct o_103165ea_0 *)t2, t1, 0u, 0u, (*out_edx), 0u, 0, &pnx_callee_ecx, out_edx));
    t4 = (*out_edx);
    *out_ebp = in_ebp;
    *out_edx = t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_seh_longjmp_unwind_1031d169(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) free_seh_longjmp_unwind_1031d169((struct o_1031d169_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
