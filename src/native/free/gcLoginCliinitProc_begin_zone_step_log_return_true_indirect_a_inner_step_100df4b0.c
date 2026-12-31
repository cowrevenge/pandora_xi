/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df4b0 */
#define XI_TYPED
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_100df4b0.h"
#include "huffman_do_bitstream_get_bit_100df4d0.h"

void gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step(struct o_100df4b0_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (XI_AT(-20) huffman_do_bitstream_get_bit((struct o_100df4d0_0 *)((struct o_100df4b0_0 *)(*out_ecx)), (uint32_t)(*out_eax), (uintptr_t)(&g_103613c8), 0u, (uintptr_t)(&g_103613c8), 2304u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step((struct o_100df4b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
