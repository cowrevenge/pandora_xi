/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154cb0 */
#define XI_TYPED
#include "TargetMenuSubB_get_text_by_gender_10154cb0.h"
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"

uintptr_t TargetMenuSubB_get_text_by_gender(struct o_10154cb0_0 *self, struct o_10154cb0_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (self->a_4[0] != 0)
    {
        eax = self->a_4[0];
        goto L_10154ccd;
    }
    t1 = self->a_4[3];
    t2 = self->a_4[1];
    *out_eax = t1;
    *out_edx = in_edx;
    t3 = ((XI_AT(-16) TargetMenuSubB_wraps_Assign_cstr((struct o_10111a60_v154 *)arg1, 0u, t2, t1, out_eax, out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_10154ccd:;
    t5 = self->a_4[5];
    t6 = self->a_4[2];
    *out_eax = eax;
    *out_edx = t5;
    t7 = ((XI_AT(-16) TargetMenuSubB_wraps_Assign_cstr((struct o_10111a60_v154 *)arg1, eax, t6, t5, out_eax, out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_get_text_by_gender(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) TargetMenuSubB_get_text_by_gender((struct o_10154cb0_0 *)(uintptr_t)(a0), (struct o_10154cb0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
