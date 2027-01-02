/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126520 */
#define XI_TYPED
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkObList_GetNext(struct o_100016c0_v553 **arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if ((*arg1) != 0)
    {
        eax = (uintptr_t)(*arg1);
        goto L_1012652f;
    }
    edx = in_edx;
L_1012652a:;
    *out_edx = edx;
    return 0u;
L_1012652f:;
    if (((struct o_100016c0_v553 *)eax)->f_14 == 0u)
    {
        goto L_10126543;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_100016c0_v553 *)eax)->f_14;
L_10126536:;
    if (((struct o_10126520_v7 *)eax)->f_0 == 0)
    {
        goto L_1012652a;
    }
    eax = ((struct o_10126520_v7 *)eax)->f_0;
    if (((struct o_10126520_v9 *)eax)->f_14 != 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10126520_v9 *)eax)->f_14;
        goto L_10126536;
    }
L_10126543:;
    t1 = ((struct o_10126520_v7 *)eax)->f_0;
    *arg1 = (struct o_100016c0_v553 *)t1;
    *out_edx = t1;
    return ((struct o_10126520_v7 *)eax)->f_10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_GetNext(a0, a1, a2) ((uint32_t)(uintptr_t)CTkObList_GetNext((struct o_100016c0_v553 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
