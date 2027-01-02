/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a1a0 */
#define XI_TYPED
#include "CTkHelp_do_SetTextFwd_1013a1a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkHelp_do_SetTextFwd(struct o_1013a1a0_0 *self)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = self->f_8;
    self->f_c = 0u;
    self->f_10 = 0x12cu;
    t2 = self->a_1c[(int32_t)((uint32_t)((int8_t)t1))];
    (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t2, 3u, reg_eax, reg_edx, reg_esi, &reg_edx));
    t3 = self->a_20[(int32_t)((uint32_t)((int8_t)self->f_8))];
    {
        reg_ecx = g_105781f8;
        (XI_AT(-16) CTkHelp_SetHelpString(reg_eax, t3, 3u, &reg_ecx, &reg_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_do_SetTextFwd(a0, a1) (XI_SP(a1) CTkHelp_do_SetTextFwd((struct o_1013a1a0_0 *)(uintptr_t)(a0)))
