/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216c20 */
#define XI_TYPED
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10216c20.h"

void menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(struct o_10216c20_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ebx)
{
    *out_eax = in_ecx;
    *out_ebx = 0u;
    *out_eax = (uintptr_t)param_1;
    uintptr_t iVar1;
    uint32_t uVar2;
    param_1->f_c = (uint8_t)0;
    iVar1 = (int32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    uVar2 = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7) & 1;
    if ((((uVar2 == 0) || ((iVar1 != 2) && (iVar1 != 3))) && (iVar1 == 2)) || ((uVar2 == 0) && (iVar1 == 3)))
    {
        param_1->f_c = (uint8_t)1;
    }
    param_1->f_2 = (uint16_t)0;
    param_1->f_0 = (uint16_t)0;
    param_1->f_6 = (uint16_t)0;
    param_1->f_4 = (uint16_t)0;
    param_1->f_a = (uint16_t)0;
    param_1->f_8 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(a0, a1, a2, a3) menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10216c20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
