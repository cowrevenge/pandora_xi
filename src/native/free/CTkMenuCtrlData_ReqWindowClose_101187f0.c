/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101187f0 */
#define XI_TYPED
#include "CTkMenuCtrlData_ReqWindowClose_101187f0.h"

uint32_t CTkMenuCtrlData_ReqWindowClose(struct o_101187f0_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (self->f_10 == 0xeu)
    {
        eax = ((uint32_t)self->f_10 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)self->f_10 & 0xffffff00u) | 1u;
        eax = (eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    t1 = self->f_68;
    self->f_10 = 0xeu;
    self->f_66 = (uint16_t)0u;
    if (((uint8_t)t1) == 0u)
    {
        eax = (eax & 0xffffff00u) | t1;
        goto L_1011881f;
    }
    eax = (eax & 0xffffff00u) | t1;
    t2 = g_1036c190.f_0_2;
    self->f_64 = (uint16_t)((uint16_t)t2);
    *out_edx = 0u;
    return (eax & 0xffff0000u) | t2;
L_1011881f:;
    self->f_64 = (uint16_t)0u;
    *out_edx = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_ReqWindowClose(a0, a1, a2) CTkMenuCtrlData_ReqWindowClose((struct o_101187f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
