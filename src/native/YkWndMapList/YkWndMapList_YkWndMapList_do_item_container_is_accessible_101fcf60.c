/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcf60 */
#define XI_TYPED
#include "YkWndMapList_YkWndMapList_do_item_container_is_accessible_101fcf60.h"
#include "YkWndMapList_YkWndMapList_menu_prvdungp_101fcec0.h"
#include "item_container_is_accessible_101cb7a0.h"

/* not converted yet: GetMenuRes */
#ifdef XI_JUDGE32
#include "GetMenuRes_101cb830.h"
#define GetMenuRes(a0, a1) ((uintptr_t)(uint32_t)(GetMenuRes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t GetMenuRes(uintptr_t, uintptr_t);
#endif
uintptr_t YkWndMapList_YkWndMapList_do_item_container_is_accessible(struct o_101fcf60_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uintptr_t)item_container_is_accessible(0u, arg2);
    if (t1 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        t2 = ((struct o_101fcf60_v1 *)eax)->f_14;
        t3 = ((struct o_101fcf60_v1 *)eax)->f_10;
        t4 = ((struct o_101fcf60_v1 *)eax)->f_c;
        t5 = ((struct o_101fcf60_v1 *)eax)->f_8;
        t6 = ((struct o_101fcf60_v1 *)eax)->f_4;
        *out_edx = ((struct o_101fcf60_v1 *)eax)->f_0;
        t7 = ((struct o_101fcf60_v1 *)eax)->f_0;
        t8 = GetMenuRes(arg2, eax);
        t9 = (*out_edx);
        t10 = (XI_AT(-48) YkWndMapList_YkWndMapList_menu_prvdungp((struct o_101fcec0_0 *)self, t6, t5, t4, t3, t2, arg2, arg1, t8, t7, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        eax = t10;
    }
    return eax;
}

#undef GetMenuRes

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_YkWndMapList_do_item_container_is_accessible(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMapList_YkWndMapList_do_item_container_is_accessible((struct o_101fcf60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
