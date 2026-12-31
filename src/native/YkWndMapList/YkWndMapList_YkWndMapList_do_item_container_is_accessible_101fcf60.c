/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcf60 */
#define XI_TYPED
#include "YkWndMapList_YkWndMapList_do_item_container_is_accessible_101fcf60.h"

/* not converted yet: item_container_is_accessible */
#ifdef XI_JUDGE32
#include "item_container_is_accessible_101cb7a0.h"
#define item_container_is_accessible(a0, a1) ((uintptr_t)(uint32_t)(item_container_is_accessible)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t item_container_is_accessible(uintptr_t, uintptr_t);
#endif
/* not converted yet: GetMenuRes */
#ifdef XI_JUDGE32
#include "GetMenuRes_101cb830.h"
#define GetMenuRes(a0, a1) ((uintptr_t)(uint32_t)(GetMenuRes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t GetMenuRes(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndMapList_YkWndMapList_menu_prvdungp */
#ifdef XI_JUDGE32
#include "YkWndMapList_YkWndMapList_menu_prvdungp_101fcec0.h"
#ifdef XI_STACK
#define YkWndMapList_YkWndMapList_menu_prvdungp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(YkWndMapList_YkWndMapList_menu_prvdungp)((struct YkWndMapList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define YkWndMapList_YkWndMapList_menu_prvdungp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(YkWndMapList_YkWndMapList_menu_prvdungp)((struct YkWndMapList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t YkWndMapList_YkWndMapList_menu_prvdungp(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMapList_YkWndMapList_menu_prvdungp(sp, ...) (YkWndMapList_YkWndMapList_menu_prvdungp)(__VA_ARGS__)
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
    t1 = item_container_is_accessible(0u, arg2);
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
        t10 = YkWndMapList_YkWndMapList_menu_prvdungp(-48, (uintptr_t)self, t6, t5, t4, t3, t2, arg2, arg1, t8, t7, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx);
        eax = t10;
    }
    return eax;
}

#undef item_container_is_accessible
#undef GetMenuRes
#undef YkWndMapList_YkWndMapList_menu_prvdungp

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_YkWndMapList_do_item_container_is_accessible(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMapList_YkWndMapList_do_item_container_is_accessible((struct o_101fcf60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
