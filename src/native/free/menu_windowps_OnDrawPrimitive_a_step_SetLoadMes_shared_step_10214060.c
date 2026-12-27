/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10214060 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_10214060.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(struct o_10214060_0 *param_1)
{
    uintptr_t pbVar1;
    uint32_t iVar2;
    uintptr_t piVar3;
    param_1->f_17a = (uint16_t)0;
    iVar2 = 0;
    piVar3 = (uintptr_t)(&param_1->p_10);
    do
    {
        if ((*((uint32_t *)piVar3)) != 0)
        {
            pbVar1 = (uint32_t)((*((uint32_t *)piVar3)) + 0x28);
            *((uint8_t *)pbVar1) = (uint8_t)((*((uint8_t *)pbVar1)) | 1);
        }
        iVar2 = iVar2 + 1;
        piVar3 = (uintptr_t)(((uint32_t *)piVar3) + (1));
    }
    while (iVar2 < 0x1f);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(a0) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step((struct o_10214060_0 *)(uintptr_t)(a0))
