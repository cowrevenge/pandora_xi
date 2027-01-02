/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107a80 */
#define XI_TYPED
#include "YkWndSearchList_do_search_menu_get_string_id_shared_step_10107a80.h"

void YkWndSearchList_do_search_menu_get_string_id_shared_step(struct o_10107a80_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (((uint32_t)param_1->f_0 & 2u) != 0u)
    {
        eax = param_1->f_0;
        param_1->f_22 = (uint16_t)0xffffu;
        t1 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfdu);
        param_1->f_0 = t1;
    }
    if (((uint32_t)param_1->f_0 & 2u) != 0u)
    {
        eax = param_1->f_0;
    }
    else
    {
        eax = param_1->f_0;
        param_1->f_22 = (uint16_t)((uint16_t)param_2);
        t2 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u));
        param_1->f_0 = t2;
        eax = t2;
    }
    edx = (uintptr_t)(&param_1->f_24);
    esi = 0u;
L_10107abb:;
    if (((int16_t)(*((uint16_t *)edx))) <= 0)
    {
        goto L_10107adb;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)edx));
    if (((uint16_t)param_2) == ((uint32_t)((int16_t)((uint32_t)eax))))
    {
        goto L_10107af3;
    }
    eax = (uint32_t)((int16_t)((uint32_t)eax));
    if (((int32_t)(esi + 1u)) < 16)
    {
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        esi = esi + 1u;
        goto L_10107abb;
    }
    edx = (uintptr_t)(((uint16_t *)edx) + (1));
L_10107adb:;
    eax = (uintptr_t)(&param_1->p_42);
    ecx = 0xfu;
L_10107ae3:;
    t3 = ((uint16_t *)eax)[-1];
    *((uint16_t *)eax) = (uint16_t)((uint16_t)t3);
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (-1));
        ecx = ecx - 1u;
        edx = ((uint32_t)edx & 0xffff0000u) | t3;
        goto L_10107ae3;
    }
    param_1->f_24 = (uint16_t)((uint16_t)param_2);
L_10107af3:;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_do_search_menu_get_string_id_shared_step(a0, a1, a2) YkWndSearchList_do_search_menu_get_string_id_shared_step((struct o_10107a80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
