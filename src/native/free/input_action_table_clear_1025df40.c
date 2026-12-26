/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025df40 */
#define XI_TYPED
#include "input_action_table_clear_1025df40.h"

uint32_t input_action_table_clear(uintptr_t self, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_edx, uint32_t saved_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uintptr_t addr = 0u;
    addr = self;
    for (uint32_t n = 0x100u; n != 0u; --n)
    {
        *((uint32_t *)addr) = 0u;
        addr += 4u;
    }
    *out_ecx = 0u;
    *out_edx = saved_edx;
    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_table_clear(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) input_action_table_clear((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11))
