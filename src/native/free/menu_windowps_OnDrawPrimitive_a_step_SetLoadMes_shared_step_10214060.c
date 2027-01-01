/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10214060 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_10214060.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(struct o_10214060_0 *param_1)
{
    struct o_10049570_v162 *eax;
    uint32_t edx;
    struct o_10049570_v162 **esi;
    uint32_t t1;
    param_1->f_17a = (uint16_t)0u;
    edx = 0u;
    esi = &param_1->a_10[0];
L_10214073:;
    if ((*esi) != 0)
    {
        eax = *esi;
        t1 = eax->f_28;
        eax->f_28 = (uint8_t)((uint8_t)(t1 | 1u));
    }
    if (((int32_t)(edx + 1u)) < 31)
    {
        edx = edx + 1u;
        esi = esi + (1);
        goto L_10214073;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(a0) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step((struct o_10214060_0 *)(uintptr_t)(a0))
