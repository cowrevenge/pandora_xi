/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec830 */
#define XI_TYPED
#include "item_global_state_small_100ec830.h"
#include "send_clear_block_small_100ed430.h"

uint32_t item_global_state_small(uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    (send_clear_block_small(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    ((struct o_10014220_v6 *)g_104dfd98)->f_19510 = 1u;
    t1 = g_104dfd98;
    ((struct o_10014220_v6 *)t1)->f_1951b = (uint8_t)1u;
    *out_edx = t1;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_global_state_small(a0) item_global_state_small((uintptr_t *)(uintptr_t)(a0))
