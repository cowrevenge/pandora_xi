/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225b00 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_inner_step_10225b00.h"
#include "menu_abisortw_fn_10225370_10225370.h"

/* not converted yet: menu_abisortw_fn_102258b0 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_102258b0_102258b0.h"
#ifdef XI_STACK
#define menu_abisortw_fn_102258b0(sp, a1, a2, a3) (menu_abisortw_fn_102258b0)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define menu_abisortw_fn_102258b0(sp, a1, a2, a3) (menu_abisortw_fn_102258b0)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void menu_abisortw_fn_102258b0(uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_abisortw_fn_102258b0(sp, ...) (menu_abisortw_fn_102258b0)(__VA_ARGS__)
#endif
void KaMenuAbilitySelSubA_OnKeyDown_inner_step(struct o_1002c520_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (in_eax & 0xffffff00u) | self->f_30;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (menu_abisortw_fn_10225370(t1, edx, out_edx), 0u);
    t3 = (uint32_t)(*out_edx);
    if ((*((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2))) == 0u)
    {
        goto L_10225b27;
    }
    eax = (t2 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2)));
    edx = t3;
    *((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2)) = (uint8_t)((uint8_t)(((uint8_t)eax) - 1u));
    *out_edx = edx;
    menu_abisortw_fn_102258b0(-4, out_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
L_10225b27:;
    return;
}

#undef menu_abisortw_fn_102258b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KaMenuAbilitySelSubA_OnKeyDown_inner_step((struct o_1002c520_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
