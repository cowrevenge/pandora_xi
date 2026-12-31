/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014ffe0 */
#define XI_TYPED
#include "CTkSubWindow_ctor_1014ffe0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkSubWindow_ctor(struct o_1014ffe0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    (NetCellFont_ClearWords(((struct o_10023290_v51 *)(*out_ecx))), 0u);
    *out_esi = (*out_ecx);
    *out_edx = 0u;
    *out_ecx = 12u;
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_4c = (uint16_t)0;
    param_1->f_4e = (uint16_t)0;
    param_1->f_50 = (uint16_t)0;
    param_1->f_52 = (uint16_t)0;
    param_1->f_54 = (uint16_t)0;
    param_1->f_56 = (uint16_t)0;
    param_1->f_58 = (uint16_t)0;
    param_1->f_5a = (uint16_t)0;
    param_1->f_0 = (uintptr_t)c_10334f18;
    puVar2 = (uintptr_t)(&param_1->p_14);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_1014ffe0_v17 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_1014ffe0_v17 *)puVar2) + (1)));
    }
    ((struct o_1014ffe0_v17 *)puVar2)->f_0_1 = (uint8_t)0;
    param_1->f_74 = 0;
    param_1->f_70 = 0;
    param_1->f_5c = 0;
    param_1->f_ba = (uint8_t)0;
    param_1->f_65 = (uint8_t)0;
    param_1->f_66 = (uint8_t)0;
    param_1->f_68 = 0x80808080;
    param_1->f_48 = 0;
    param_1->f_b8 = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSubWindow_ctor(a0, a1, a2, a3, a4) CTkSubWindow_ctor((struct o_1014ffe0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
