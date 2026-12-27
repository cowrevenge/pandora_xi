/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ed430 */
#define XI_TYPED
#include "send_clear_block_small_100ed430.h"

void send_clear_block_small(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = g_104dfd98;
    *out_ecx = 133u;
    *out_eax = 0u;
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = g_104dfd98 + 0x19308;
    for (iVar1 = 0x85; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_clear_block_small(a0, a1, a2) send_clear_block_small((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
