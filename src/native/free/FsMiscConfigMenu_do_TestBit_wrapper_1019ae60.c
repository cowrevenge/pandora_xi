/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ae60 */
#define XI_TYPED
#include "FsMiscConfigMenu_do_TestBit_wrapper_1019ae60.h"

/* not converted yet: FsMiscConfigMenu_do_TestBit */
#ifdef XI_JUDGE32
#include "FsMiscConfigMenu_do_TestBit_1019ad20.h"
#define FsMiscConfigMenu_do_TestBit(a0, a1, a2, a3, a4, a5) (FsMiscConfigMenu_do_TestBit)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void FsMiscConfigMenu_do_TestBit(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FsMiscConfigMenu_do_TestBit_wrapper(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (FsMiscConfigMenu_do_TestBit((uintptr_t)((struct o_1019ae60_3 *)(*out_ecx)), param_1, param_2, param_2, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMiscConfigMenu_do_TestBit_wrapper(a0, a1, a2, a3, a4) FsMiscConfigMenu_do_TestBit_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
