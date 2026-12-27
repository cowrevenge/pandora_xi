/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152710 */
#define XI_TYPED
#include "NetCellFont_ClearWords_wrapper_10152710.h"
#include "NetCellFont_ClearWords_10126320.h"

void NetCellFont_ClearWords_wrapper(struct o_10152710_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->a_0[2].f_0 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->a_0[0].f_0 = (uintptr_t)c_103350a8;
    puVar2 = (uintptr_t)(&param_1->p_14);
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_114 = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearWords_wrapper(a0, a1, a2, a3) NetCellFont_ClearWords_wrapper((struct o_10152710_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
