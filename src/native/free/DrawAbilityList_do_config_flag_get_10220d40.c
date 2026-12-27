/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220d40 */
#define XI_TYPED
#include "DrawAbilityList_do_config_flag_get_10220d40.h"
#include "KaMenuBuff_fn_10193890_10193890.h"

/* not converted yet: Menu_GetTableEntry */
#ifdef XI_JUDGE32
#include "Menu_GetTableEntry_10220cf0.h"
#define Menu_GetTableEntry(a0, a1) ((uintptr_t)(uint32_t)(Menu_GetTableEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t Menu_GetTableEntry(uintptr_t, uintptr_t);
#endif
void DrawAbilityList_do_config_flag_get(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = (KaMenuBuff_fn_10193890(2, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if ((cVar1 == '\0') && (param_2 != 0xffff))
    {
        if (999 < param_2)
        {
            *out_eax = Menu_GetTableEntry(6, param_2 + (-1000));
            return;
        }
    }
    else
    {
        param_2 = param_1;
    }
    *out_eax = Menu_GetTableEntry(5, param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DrawAbilityList_do_config_flag_get(a0, a1, a2, a3, a4, a5) DrawAbilityList_do_config_flag_get((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
