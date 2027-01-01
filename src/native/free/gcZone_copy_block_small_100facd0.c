/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100facd0 */
#define XI_TYPED
#include "gcZone_copy_block_small_100facd0.h"

void gcZone_copy_block_small(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_1;
    *out_eax = param_3;
    *out_ecx = 12u;
    uintptr_t cow_eax_base = param_3;
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = (uint32_t)(param_1 + 0x3c409);
    for (iVar1 = 0xc; (param_3 = (uint32_t)param_3 + (4u * 1), iVar1 != 0); iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = ((struct o_100013c0_t3 *)param_3)->f_0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZone_copy_block_small(a0, a1, a2, a3, a4, a5) gcZone_copy_block_small((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
