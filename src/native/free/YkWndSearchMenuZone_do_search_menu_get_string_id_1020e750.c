/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e750 */
#define XI_TYPED
#include "YkWndSearchMenuZone_do_search_menu_get_string_id_1020e750.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "search_menu_get_string_id_1020a3e0.h"

uint32_t YkWndSearchMenuZone_do_search_menu_get_string_id(uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1002d9a0_2 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (search_menu_get_string_id(arg1, &pnx_callee_eax), ((struct o_1002d9a0_2 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        if (((struct o_1002d9a0_2 *)eax)->f_0 == 0u)
        {
            edi = 0u;
        }
        else
        {
            esi = (uintptr_t)((struct o_1002d9a0_2 *)eax);
            edi = 0u;
        L_1020e76c:;
            t4 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
            *out_ecx = t4;
            *out_edx = edx;
            t5 = (uint32_t)FFWCaSetQueryDefaultZone(t4);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if ((t5 & 2u) == 0u)
            {
                ecx = t6;
                edx = t7;
            }
            else
            {
                ecx = t6;
                edx = t7;
                edi = edi + 1u;
            }
            if (((struct o_10080d20_v71 *)esi)[1].f_0 != 0u)
            {
                eax = (uintptr_t)((((struct o_10080d20_v71 *)esi) + (1)));
                esi = (uintptr_t)((((struct o_10080d20_v71 *)esi) + (1)));
                goto L_1020e76c;
            }
        }
    }
    return edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_do_search_menu_get_string_id(a0, a1, a2, a3, a4, a5) YkWndSearchMenuZone_do_search_menu_get_string_id((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
