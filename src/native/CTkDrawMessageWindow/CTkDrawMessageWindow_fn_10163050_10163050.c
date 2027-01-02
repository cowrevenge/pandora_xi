/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163050 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10163050_10163050.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t CTkDrawMessageWindow_fn_10163050(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    struct o_10162fb0_v11 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)(*((struct o_10162fb0_v11 **)arg_0x4));
    *out_edx = in_edx;
    t1 = *((struct o_10162fb0_v11 **)arg_0x4);
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10162fb0_v11 **)arg_0x4), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    arg_0x4 = t2;
    *out_edx = t3;
    {
        *out_edx = t3;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10163050(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkDrawMessageWindow_fn_10163050((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
