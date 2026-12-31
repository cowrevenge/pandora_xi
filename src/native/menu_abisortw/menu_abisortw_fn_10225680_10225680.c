/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225680 */
#define XI_TYPED
#include "menu_abisortw_fn_10225680_10225680.h"

/* not converted yet: KaMenuAbility_set_list_count_and_cursor_shared_step */
#ifdef XI_JUDGE32
#include "KaMenuAbility_set_list_count_and_cursor_shared_step_10225600.h"
#define KaMenuAbility_set_list_count_and_cursor_shared_step(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(KaMenuAbility_set_list_count_and_cursor_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t KaMenuAbility_set_list_count_and_cursor_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void menu_abisortw_fn_10225680(struct o_10225680_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    struct o_10225680_v0 *puVar1;
    struct o_10024a70_8 *uVar2;
    puVar1 = param_1->f_64;
    if (((puVar1 == 0) || (((int32_t)param_1->f_68) == 0)) || (g_1066715c == 0))
    {
        *out_eax = 0;
        return;
    }
    uVar2 = ((struct o_10024a70_8 *)KaMenuAbility_set_list_count_and_cursor_shared_step(param_2, puVar1->f_0, (uintptr_t)(&puVar1->p_4), (*out_edx), &pnx_callee_edx));
    *out_eax = (uintptr_t)uVar2;
    return;
}

#undef KaMenuAbility_set_list_count_and_cursor_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10225680(a0, a1, a2, a3) menu_abisortw_fn_10225680((struct o_10225680_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
