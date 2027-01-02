/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140fc0 */
#define XI_TYPED
#include "menu_mp_pmode_OnActive_10140fc0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t menu_mp_pmode_OnActive(struct o_10140fc0_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_10140fe8;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        edx = in_edx;
        goto L_10141014;
    }
    t1 = g_1057876c;
    ((struct o_10020ba0_v258 *)t1)->f_74 = (uint8_t)(((struct o_10020ba0_v258 *)t1)->f_74 | 1u);
    self->f_3c = (uint8_t)1u;
    *out_edx = (in_edx & 0xffffff00u) | 1u;
    return t1;
L_10140fe8:;
    t2 = g_1057876c;
    ((struct o_10020ba0_v258 *)t2)->f_74 = (uint8_t)(((struct o_10020ba0_v258 *)t2)->f_74 & 0xfeu);
    *out_eax = t2;
    *out_edx = in_edx;
    {
        reg_ecx = g_105781f8;
        t3 = (uint32_t)(XI_AT(-12) CTkHelp_SetHelpString((*out_eax), 0u, 0u, &reg_ecx, out_edx));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 0u, (*out_eax), (*out_edx), reg_esi, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_10141014:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnActive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_mp_pmode_OnActive((struct o_10140fc0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
