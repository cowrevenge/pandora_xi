/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a680 */
#define XI_TYPED
#include "YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id_1020a680.h"
#include "search_menu_get_string_id_1020a3e0.h"
#include "search_return_constant_indirect_1020a400.h"

uintptr_t YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id(uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100e4ca0_v313 *t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = self;
    *out_edx = 0u;
    t1 = (search_return_constant_indirect(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)((uint16_t)t1)) <= 0)
    {
        eax = t1;
        goto L_1020a6c7;
    }
    ecx = t2;
    edx = t3;
    edi = (uint16_t)t1;
L_1020a697:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (search_menu_get_string_id(edx, &pnx_callee_eax), ((struct o_100e4ca0_v313 *)pnx_callee_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        goto L_1020a6c2;
    }
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
    if (((struct o_100e4ca0_v313 *)eax)->f_0_2 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100e4ca0_v313 *)eax)->f_0_2;
        goto L_1020a6c2;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100e4ca0_v313 *)eax)->f_0_2;
L_1020a6ac:;
    if ((uint16_t)((uint32_t)ecx) == arg1)
    {
        goto L_1020a6cd;
    }
    ecx = (uint16_t)((uint32_t)ecx);
    if (((struct o_10080d20_v71 *)eax)[1].f_0 != 0u)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_10080d20_v71 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10080d20_v71 *)eax) + (1)));
        goto L_1020a6ac;
    }
    ecx = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_10080d20_v71 *)eax)[1].f_0;
    eax = (uintptr_t)((((struct o_10080d20_v71 *)eax) + (1)));
L_1020a6c2:;
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)edi))
    {
        edx = (uint32_t)edx + 1u;
        goto L_1020a697;
    }
L_1020a6c7:;
    return 0xffffffffu;
L_1020a6cd:;
    return edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndSearchMain_YkWndSearchMain_do_search_menu_get_string_id((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
