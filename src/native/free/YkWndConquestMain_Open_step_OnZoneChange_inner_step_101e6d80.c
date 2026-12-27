/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6d80 */
#define XI_TYPED
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_101e6d80.h"

uint32_t YkWndConquestMain_Open_step_OnZoneChange_inner_step(struct o_101e6d80_0 *self, uint32_t arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_101e6d80_v13 *esi;
    if (self->f_160 != 3u)
    {
        goto L_101e6dfb;
    }
    eax = 0u;
L_101e6d94:;
    if (((uint32_t)((int16_t)((struct o_1037f612 *)&g_1037f610.a_0[0].p_2)->a_0[(int32_t)eax].f_0)) == arg1)
    {
        goto L_101e6ddd;
    }
    if (((int32_t)(eax + 1u)) < 8)
    {
        eax = eax + 1u;
        goto L_101e6d94;
    }
    if (((int16_t)self->f_168) <= 8)
    {
        eax = 8u;
        goto L_101e6e32;
    }
    edx = (uint32_t)((int16_t)self->f_168);
    eax = 8u;
    ecx = (uintptr_t)(&self->f_15c->a_1c[8]);
    esi = self->f_15c;
L_101e6dc2:;
    if (((uint32_t)((int16_t)((struct o_101e6d80_v4 *)ecx)->f_0->f_2)) == arg1)
    {
        goto L_101e6deb;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_101e6d80_v4 *)ecx) + (1)));
        goto L_101e6dc2;
    }
    eax = eax + 1u;
    return 0xffffffffu;
L_101e6ddd:;
    return (uint32_t)((uint32_t)((uint32_t)((int16_t)g_1037f610.a_0[(int32_t)eax].f_0)));
L_101e6deb:;
    return (uint32_t)((uint32_t)((uint32_t)((int16_t)esi->a_1c[(int32_t)eax].a_0[0].f_0->f_0)));
L_101e6dfb:;
    if (((int16_t)self->f_166) >= ((int16_t)self->f_168))
    {
        eax = (uint32_t)((int16_t)self->f_166);
        goto L_101e6e32;
    }
    eax = (uint32_t)((int16_t)self->f_166);
    edx = (uint32_t)((int16_t)self->f_168);
    ecx = (uintptr_t)(&self->f_15c->a_1c[(int32_t)eax]);
    esi = self->f_15c;
L_101e6e20:;
    if (((uint32_t)((int16_t)((struct o_101e6d80_v4 *)ecx)->f_0->f_2)) == arg1)
    {
        goto L_101e6e3b;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_101e6d80_v4 *)ecx) + (1)));
        goto L_101e6e20;
    }
    eax = eax + 1u;
L_101e6e32:;
    return 0xffffffffu;
L_101e6e3b:;
    return (uint32_t)((uint32_t)((uint32_t)((int16_t)esi->a_1c[(int32_t)eax].a_0[0].f_0->f_0)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_Open_step_OnZoneChange_inner_step(a0, a1) YkWndConquestMain_Open_step_OnZoneChange_inner_step((struct o_101e6d80_0 *)(uintptr_t)(a0), (a1))
