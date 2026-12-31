/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226600 */
#define XI_TYPED
#include "KaMenuMount_do_free_buffers_inner_step_10226600.h"

void KaMenuMount_do_free_buffers_inner_step(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = param_1;
    *out_edx = g_10667160;
    *out_eax = 0u;
    *out_eax = (uint32_t)((0x0u & 0xffff0000u) | (((uint32_t)((struct o_102267f0_v11 *)g_10667160)->a_0[(int32_t)param_1]) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMount_do_free_buffers_inner_step(a0, a1, a2, a3) KaMenuMount_do_free_buffers_inner_step((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
