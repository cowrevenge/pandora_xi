/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030c60 */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_ctor_alt_10030c60.h"

/* not converted yet: CYyOsmTask_CYyOsmTask_ctor_alt_inner_step */
#ifdef XI_JUDGE32
#include "CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_10030da0.h"
#define CYyOsmTask_CYyOsmTask_ctor_alt_inner_step(a0, a1, a3, a4, a5) (CYyOsmTask_CYyOsmTask_ctor_alt_inner_step)((struct CYyOsmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CYyOsmTask_CYyOsmTask_ctor_alt_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CYyOsmTask_CYyOsmTask_ctor_alt(struct o_10030c60_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (uintptr_t)c_1032a7f8;
    (CYyOsmTask_CYyOsmTask_ctor_alt_inner_step((uintptr_t)((struct o_10030c40_v3 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_ctor_alt(a0, a1, a2, a3, a4) CYyOsmTask_CYyOsmTask_ctor_alt((struct o_10030c60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
