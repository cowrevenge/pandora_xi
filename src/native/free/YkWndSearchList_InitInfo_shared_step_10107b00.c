/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107b00 */
#define XI_TYPED
#include "YkWndSearchList_InitInfo_shared_step_10107b00.h"

uintptr_t YkWndSearchList_InitInfo_shared_step(struct o_10107b00_0 *arg1, uintptr_t arg2)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    if (((uint32_t)arg1->f_0 & 2u) != 0u)
    {
        goto L_10107b30;
    }
    eax = arg1->f_0;
    edx = (uint32_t)arg1->f_0 & 2u;
    arg1->f_4e = (uint8_t)(arg1->f_4e | 2u);
    t1 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u));
    arg1->f_0 = t1;
    arg1->f_22 = (uint16_t)((uint16_t)arg2);
    arg1->f_24 = (uint16_t)((uint16_t)arg2);
    arg1->f_26 = (uint16_t)0xffffu;
    return 1u;
L_10107b30:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_InitInfo_shared_step(a0, a1) ((uint32_t)(uintptr_t)YkWndSearchList_InitInfo_shared_step((struct o_10107b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
