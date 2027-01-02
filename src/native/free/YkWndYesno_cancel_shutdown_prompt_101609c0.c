/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101609c0 */
#define XI_TYPED
#include "YkWndYesno_cancel_shutdown_prompt_101609c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t YkWndYesno_cancel_shutdown_prompt(uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((struct o_1012cae0_v16 *)g_10664520)->f_14;
    if (t1 != (uintptr_t)c_101608b0)
    {
        eax = g_10664520;
    }
    else
    {
        eax = g_10664520;
        ((struct o_1012cae0_v16 *)eax)->f_3a = (uint8_t)0u;
        ((struct o_1012cae0_v16 *)eax)->f_14 = 0u;
        t2 = ((struct o_1012cae0_v16 *)eax)->f_8;
        t3 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
        eax = t3;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_cancel_shutdown_prompt(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a0) YkWndYesno_cancel_shutdown_prompt((uintptr_t *)(uintptr_t)(a1))))
