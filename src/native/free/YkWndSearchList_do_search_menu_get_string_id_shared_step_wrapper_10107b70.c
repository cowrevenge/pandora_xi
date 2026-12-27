/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107b70 */
#define XI_TYPED
#include "YkWndSearchList_do_search_menu_get_string_id_shared_step_wrapper_10107b70.h"

/* not converted yet: YkWndSearchList_do_search_menu_get_string_id_shared_step */
#ifdef XI_JUDGE32
#include "YkWndSearchList_do_search_menu_get_string_id_shared_step_10107a80.h"
#define YkWndSearchList_do_search_menu_get_string_id_shared_step(a0, a1, a2) (YkWndSearchList_do_search_menu_get_string_id_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndSearchList_do_search_menu_get_string_id_shared_step(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper */
#ifdef XI_JUDGE32
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_10107bb0.h"
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper(a0, a1, a2, a3) (FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t YkWndSearchList_do_search_menu_get_string_id_shared_step_wrapper(struct o_10107b70_0 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = (YkWndSearchList_do_search_menu_get_string_id_shared_step((uintptr_t)arg1, arg2, out_eax), 0u);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) <= 0)
    {
        edx = t2;
        goto L_10107ba0;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = (FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper((uintptr_t)arg1, arg3, (uint32_t)(*out_eax), edx), 0u);
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        goto L_10107ba0;
    }
    edx = t4;
    *out_edx = edx;
    return 1u;
L_10107ba0:;
    *out_edx = edx;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_do_search_menu_get_string_id_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) YkWndSearchList_do_search_menu_get_string_id_shared_step_wrapper((struct o_10107b70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
