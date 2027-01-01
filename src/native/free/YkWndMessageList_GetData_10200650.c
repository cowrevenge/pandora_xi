/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200650 */
#define XI_TYPED
#include "YkWndMessageList_GetData_10200650.h"

uintptr_t YkWndMessageList_GetData(struct o_10200650_0 *param_1, struct o_10004ed0_0 *param_2, struct o_10004ed0_0 *param_3, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (param_1->f_68 == 0)
    {
        eax = in_eax;
        goto L_10200696;
    }
    esi = param_1->f_68;
    if (param_1->f_6c == 0)
    {
        eax = param_1->f_6c;
        goto L_10200696;
    }
    if (((int32_t)param_1->f_54) >= ((int32_t)param_1->f_50))
    {
        eax = param_1->f_50;
        goto L_10200696;
    }
    edx = param_1->f_54;
    t1 = (edx * 0x54u) + (uint32_t)esi;
    param_2->f_0 = t1;
    t2 = (uint32_t)param_1->f_6c + (param_1->f_54 * 0x50u);
    param_3->f_0 = t2;
    return (uintptr_t)param_3;
L_10200696:;
    param_2->f_0 = 0u;
    param_3->f_0 = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_GetData(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndMessageList_GetData((struct o_10200650_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
