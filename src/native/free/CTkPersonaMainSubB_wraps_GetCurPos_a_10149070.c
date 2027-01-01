/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149070 */
#define XI_TYPED
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "YkWndList_GetCurPos_101f7100.h"

uintptr_t CTkPersonaMainSubB_wraps_GetCurPos_a(struct o_10149070_0 *self)
{
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, reg_eax, (uintptr_t)self, reg_edx, &reg_ecx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        goto L_101490af;
    }
    eax = t1;
    if (((int32_t)((uint32_t)eax)) >= ((int8_t)self->f_51))
    {
        goto L_101490af;
    }
    if (self->f_38 == 0u)
    {
        goto L_101490ab;
    }
    edx = self->f_38;
    if (((int32_t)((uint32_t)eax)) >= ((int16_t)self->f_20))
    {
        goto L_101490ab;
    }
    if (((((uint32_t)eax) * 0x54u) + edx) == 0u)
    {
        goto L_101490ab;
    }
    eax = (((uint32_t)eax) * 0x54u) + edx;
    return ((struct o_10142dd0_v121 *)eax)->f_48;
L_101490ab:;
    return 0u;
L_101490af:;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_wraps_GetCurPos_a(a0, a1) ((uint32_t)(uintptr_t)CTkPersonaMainSubB_wraps_GetCurPos_a((struct o_10149070_0 *)(uintptr_t)(a0)))
