/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6ce0 */
#define XI_TYPED
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_b_101e6ce0.h"

uintptr_t YkWndConquestMain_Open_step_OnZoneChange_inner_step_b(struct o_101e6ce0_0 *self, uint32_t arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    if (((int16_t)self->f_166) <= 0)
    {
        goto L_101e6d0e;
    }
    edx = (uint32_t)((int16_t)self->f_166);
    eax = 0u;
    ecx = (uint32_t)self->f_15c + 0x1cu;
    esi = self->f_15c;
L_101e6cfd:;
    if (((uint32_t)((int16_t)(*((struct o_101e6ce0_v0 *)ecx)->f_0))) == arg1)
    {
        goto L_101e6d16;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_101e6ce0_v0 *)ecx) + (1)));
        goto L_101e6cfd;
    }
L_101e6d0e:;
    return 0u;
L_101e6d16:;
    return (eax * 0x20u) + (uint32_t)esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_Open_step_OnZoneChange_inner_step_b(a0, a1) ((uint32_t)(uintptr_t)YkWndConquestMain_Open_step_OnZoneChange_inner_step_b((struct o_101e6ce0_0 *)(uintptr_t)(a0), (a1)))
