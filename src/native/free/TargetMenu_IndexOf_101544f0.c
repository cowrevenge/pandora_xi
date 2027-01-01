/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101544f0 */
#define XI_TYPED
#include "TargetMenu_IndexOf_101544f0.h"

uintptr_t TargetMenu_IndexOf(struct o_101544f0_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (((int32_t)self->f_0) <= 0)
    {
        eax = 0u;
        edx = self->f_0;
        goto L_1015450e;
    }
    edx = self->f_0;
    eax = 0u;
    ecx = (uintptr_t)self->f_4;
L_10154501:;
    if ((*((uint16_t *)ecx)) == ((uint16_t)arg1))
    {
        goto L_10154511;
    }
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edx))
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        goto L_10154501;
    }
    eax = (uint32_t)eax + 1u;
L_1015450e:;
    eax = 0xffffffffu;
L_10154511:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_IndexOf(a0, a1, a2) ((uint32_t)(uintptr_t)TargetMenu_IndexOf((struct o_101544f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
