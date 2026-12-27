/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117ee0 */
#define XI_TYPED
#include "CTkMenuCtrlData_Reinit_10117ee0.h"

void CTkMenuCtrlData_Reinit(struct o_10117ee0_0 *self, uint32_t in_eax, uintptr_t in_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    if (((int8_t)self->f_6f) <= 0)
    {
        eax = in_eax;
    }
    else
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_6f;
        t1 = g_1057876c;
        ((struct o_1007a600_v18 *)t1)->f_6a = (uint16_t)((uint16_t)(((struct o_1007a600_v18 *)t1)->f_6a - ((uint16_t)((uint32_t)((int8_t)edx)))));
        self->f_6f = (uint8_t)0u;
        eax = t1;
    }
    self->f_70 = (uint8_t)0u;
    self->f_6e = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_Reinit(a0, a1, a2) CTkMenuCtrlData_Reinit((struct o_10117ee0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
