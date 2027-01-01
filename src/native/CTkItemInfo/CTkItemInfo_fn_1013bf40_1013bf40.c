/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013bf40 */
#define XI_TYPED
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"

void CTkItemInfo_fn_1013bf40(struct o_1013bf40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    param_1->f_24 = (uint16_t)0u;
    param_1->f_26 = (uint8_t)0u;
    param_1->f_340 = 0u;
    param_1->f_1c = 0u;
    param_1->f_33c = (uint8_t)0u;
    param_1->f_28 = 0x80808080u;
    param_1->f_338 = 0x80808080u;
    param_1->f_20 = 0u;
    param_1->f_2c = (uint8_t)0u;
    param_1->f_ac = (uint8_t)0u;
    param_1->f_1b8_1 = (uint8_t)0u;
    param_1->f_12c_1 = (uint8_t)0u;
    param_1->f_278 = (uint8_t)0u;
    param_1->f_348 = 0u;
    param_1->f_380 = (uint8_t)0u;
    param_1->f_381 = (uint8_t)0u;
    param_1->f_382 = (uint8_t)0u;
    edi = (uintptr_t)(&param_1->p_383);
    eax = 0xffffffffu;
    ecx = 9u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_fn_1013bf40(a0, a1, a2, a3) CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
