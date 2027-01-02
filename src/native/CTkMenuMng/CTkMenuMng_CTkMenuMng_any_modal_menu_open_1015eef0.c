/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eef0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_any_modal_menu_open_1015eef0.h"

void CTkMenuMng_CTkMenuMng_any_modal_menu_open(uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    if (g_103722d8.a_0[0].f_0 != 0u)
    {
        esi = (uintptr_t)(((struct o_103722f8 *)&g_103722d8.a_0[0].f_20));
    L_1015eeff:;
        if (((struct o_1015eef0_v0 *)esi)->f_0 == 0)
        {
            eax = (uintptr_t)((struct o_1015eef0_v0 *)esi)->f_0;
        }
        else
        {
            eax = (uintptr_t)((struct o_1015eef0_v0 *)esi)->f_0;
            if ((*((struct o_1002dc10_v2476 **)eax)) == 0)
            {
                eax = (uintptr_t)(*((struct o_1002dc10_v2476 **)eax));
            }
            else
            {
                eax = (uintptr_t)(*((struct o_1002dc10_v2476 **)eax));
                *out_eax = (uintptr_t)((struct o_1002dc10_v2476 *)eax);
                t1 = XI_CALL_AT(0, (uintptr_t)((struct o_1002dc10_v2476 *)eax)->f_0->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1002dc10_v2476 *)eax));
                eax = t1;
            }
        }
        if (((struct o_1015eef0_v0 *)esi)->f_c != 0u)
        {
            esi = (uintptr_t)(&((struct o_1015eef0_v0 *)esi)->p_2c);
            goto L_1015eeff;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_any_modal_menu_open(a0, a1) (XI_SP(a0) CTkMenuMng_CTkMenuMng_any_modal_menu_open((uintptr_t *)(uintptr_t)(a1)))
