/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e910 */
#define XI_TYPED
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#include "CTkMenuMng_make_menu_key_10160760.h"

uintptr_t CTkMenuMng_destroy_menu_by_name(struct o_1015e910_0 *self, uintptr_t arg1, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10023290_v4 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = (*out_edx);
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_24.f_0 = in_esi;
    l_28.f_0 = arg1;
    l_2c.f_0 = (uintptr_t)(&l_20);
    (CTkMenuMng_make_menu_key((struct o_101606d0_0 *)self, (struct o_10160760_1 *)(&l_20), (struct o_10067de0_1 *)arg1, 0u, arg1, &pnx_callee_ecx, out_edx), 0u);
    l_28.f_0 = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&l_20);
    t1 = (uintptr_t)(XI_AT(-44) CTkMenuMng_GetMenuCtrlData((uintptr_t *)self, (uintptr_t)(&l_20), eax, 0u, 0u, edx, in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        l_28.f_0 = 1u;
        l_2c.f_0 = eax;
        t3 = (XI_AT(-48) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)self, (struct o_1015e790_1 *)eax, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
        eax = t3;
    }
    return eax;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
