/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101245c0 */
#define XI_TYPED
#include "CTkMouse_fn_101245c0_101245c0.h"

void CTkMouse_fn_101245c0(struct o_101245c0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_a6) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_fn_101245c0(a0, a1) CTkMouse_fn_101245c0((struct o_101245c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
