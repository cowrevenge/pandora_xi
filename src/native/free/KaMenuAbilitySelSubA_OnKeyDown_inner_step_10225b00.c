/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225b00 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_inner_step_10225b00.h"
#include "menu_abisortw_fn_10225370_10225370.h"
#include "menu_abisortw_fn_102258b0_102258b0.h"

void KaMenuAbilitySelSubA_OnKeyDown_inner_step(struct o_10225b00_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((uint32_t)in_eax & 0xffffff00u) | self->f_30_1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = menu_abisortw_fn_10225370(t1, (*out_edx), out_edx);
    t3 = (uint32_t)(*out_edx);
    if ((*((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2))) == 0u)
    {
        goto L_10225b27;
    }
    eax = (t2 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2)));
    edx = t3;
    *((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2)) = (uint8_t)((uint8_t)(((uint8_t)eax) - 1u));
    *out_edx = edx;
    {
        pnx_callee_eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 1u));
        reg_ecx = (uintptr_t)self;
        *out_edx = edx;
        *out_eax = ((XI_AT(0) menu_abisortw_fn_102258b0(&pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    return;
L_10225b27:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KaMenuAbilitySelSubA_OnKeyDown_inner_step((struct o_10225b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
