/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199f40 */
#define XI_TYPED
#include "FsConfigInit_inner_step_a_10199f40.h"

/* not converted yet: FsGameConfigMenu_ctor_wrapper_a */
#ifdef XI_JUDGE32
#include "FsGameConfigMenu_ctor_wrapper_a_10199710.h"
#define FsGameConfigMenu_ctor_wrapper_a(a0, a2, a3, a4, a5) (FsGameConfigMenu_ctor_wrapper_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void FsGameConfigMenu_ctor_wrapper_a(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void FsConfigInit_inner_step_a(struct o_10199f40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    (FsGameConfigMenu_ctor_wrapper_a((uintptr_t)param_1, out_eax, &pnx_callee_ecx, (uintptr_t)out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_0 = (uintptr_t)c_10336d70;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfigInit_inner_step_a(a0, a1, a2, a3, a4, a5) FsConfigInit_inner_step_a((struct o_10199f40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10003710_v50 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
