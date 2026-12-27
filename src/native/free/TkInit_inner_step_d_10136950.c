/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136950 */
#define XI_TYPED
#include "TkInit_inner_step_d_10136950.h"

/* not converted yet: TkInit_inner_step_c_shared_step */
#ifdef XI_JUDGE32
#include "TkInit_inner_step_c_shared_step_10136a30.h"
#define TkInit_inner_step_c_shared_step(a0, a1, a3, a4, a5, a6) (TkInit_inner_step_c_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void TkInit_inner_step_c_shared_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void TkInit_inner_step_d(struct o_10136950_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    (TkInit_inner_step_c_shared_step((uintptr_t)param_1, param_2, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_0 = (struct o_n4267 *)c_10333950;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkInit_inner_step_d(a0, a1, a2, a3, a4, a5, a6) TkInit_inner_step_d((struct o_10136950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
