/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a6e0 */
#define XI_TYPED
#include "YkWndSearchList_do_search_menu_get_string_id_1020a6e0.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "search_menu_get_string_id_1020a3e0.h"

/* not converted yet: YkWndSearchList_do_search_menu_get_string_id_shared_step */
#ifdef XI_JUDGE32
#include "YkWndSearchList_do_search_menu_get_string_id_shared_step_10107a80.h"
#define YkWndSearchList_do_search_menu_get_string_id_shared_step(a0, a1, a2) (YkWndSearchList_do_search_menu_get_string_id_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndSearchList_do_search_menu_get_string_id_shared_step(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YkWndSearchList_do_search_menu_get_string_id(void *self, struct o_10107b70_0 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (search_menu_get_string_id(arg2, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        if (((struct o_1002d9a0_2 *)eax)->f_0 != 0u)
        {
            esi = eax;
            edi = in_edi;
        L_1020a700:;
            t4 = ((uint32_t)edi & 0xffff0000u) | (*((uint16_t *)eax));
            *out_ecx = ecx;
            *out_edx = edx;
            t5 = (uint32_t)FFWCaSetQueryDefaultZone(t4);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if ((t5 & 2u) == 0u)
            {
                ecx = t6;
                edx = t7;
                edi = t4;
            }
            else
            {
                ecx = t6;
                edx = t7;
                edi = t4;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = reg_eax;
                    (YkWndSearchList_do_search_menu_get_string_id_shared_step((uintptr_t)arg1, edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t8 = (*out_ecx);
                t9 = (*out_edx);
                ecx = t8;
                edx = t9;
            }
            if (((struct o_10080d20_v71 *)esi)[1].f_0 != 0u)
            {
                eax = (uintptr_t)((((struct o_10080d20_v71 *)esi) + (1)));
                esi = (uintptr_t)((((struct o_10080d20_v71 *)esi) + (1)));
                goto L_1020a700;
            }
            eax = (uintptr_t)((((struct o_10080d20_v71 *)esi) + (1)));
        }
    }
    return eax;
}

#undef YkWndSearchList_do_search_menu_get_string_id_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_do_search_menu_get_string_id(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YkWndSearchList_do_search_menu_get_string_id((void *)(uintptr_t)(a0), (struct o_10107b70_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
