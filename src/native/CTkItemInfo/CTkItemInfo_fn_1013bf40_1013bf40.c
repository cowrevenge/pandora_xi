/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013bf40 */
#define XI_TYPED
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"

void CTkItemInfo_fn_1013bf40(struct o_1013bf40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = 0u;
    *out_edx = 2155905152u;
    *out_ecx = 9u;
    *out_edx = 0x80808080u;
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_24 = (uint16_t)0;
    param_1->f_26 = (uint8_t)0;
    param_1->f_340 = 0;
    param_1->a_0[7].f_0 = 0;
    param_1->f_33c = (uint8_t)0;
    param_1->f_28 = 0x80808080;
    param_1->f_338 = 0x80808080;
    param_1->a_0[8].f_0 = 0;
    param_1->f_2c = (uint8_t)0;
    param_1->f_ac = (uint8_t)0;
    param_1->f_1b8 = (uint8_t)0;
    param_1->f_12c = (uint8_t)0;
    param_1->f_278 = (uint8_t)0;
    param_1->f_348 = 0;
    param_1->f_380 = (uint8_t)0;
    param_1->f_381 = (uint8_t)0;
    param_1->f_382 = (uint8_t)0;
    puVar2 = (uintptr_t)(&param_1->p_383);
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0xffffffff;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_fn_1013bf40(a0, a1, a2, a3) CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
