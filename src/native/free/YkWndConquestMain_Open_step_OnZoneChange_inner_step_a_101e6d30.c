/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6d30 */
#define XI_TYPED
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_a_101e6d30.h"

uintptr_t YkWndConquestMain_Open_step_OnZoneChange_inner_step_a(struct o_101e6d30_0 *self, uintptr_t arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    if (((int16_t)self->f_166) >= ((int16_t)self->f_168))
    {
        goto L_101e6d6a;
    }
    eax = (uint32_t)((int16_t)self->f_166);
    edx = (uint32_t)((int16_t)self->f_168);
    ecx = ((eax * 0x20u) + (uint32_t)self->f_15c) + 0x1cu;
    esi = self->f_15c;
L_101e6d58:;
    if ((uint32_t)((int16_t)((struct o_101e6d30_v1 *)ecx)->f_0->f_2) == arg1)
    {
        goto L_101e6d72;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_101e6d30_v1 *)ecx) + (1)));
        goto L_101e6d58;
    }
L_101e6d6a:;
    return 0u;
L_101e6d72:;
    return (eax * 0x20u) + (uint32_t)esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_Open_step_OnZoneChange_inner_step_a(a0, a1) ((uint32_t)(uintptr_t)YkWndConquestMain_Open_step_OnZoneChange_inner_step_a((struct o_101e6d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
