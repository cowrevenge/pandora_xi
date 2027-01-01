/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126550 */
#define XI_TYPED
#include "CTkMenuMng_fn_10126550_10126550.h"

uintptr_t CTkMenuMng_fn_10126550(struct o_1011aaf0_v19 **arg1, uintptr_t in_edx)
{
    uintptr_t eax;
    uint32_t edx;
    struct o_10126550_v7 *t1;
    if ((*arg1) != 0)
    {
        eax = (uintptr_t)(*arg1);
        goto L_1012655f;
    }
L_1012655a:;
    return 0u;
L_1012655f:;
    if (((struct o_1011aaf0_v19 *)eax)->f_14_1 == 0u)
    {
        goto L_10126574;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_1011aaf0_v19 *)eax)->f_14_1;
L_10126566:;
    if (((struct o_10126550_v5 *)eax)->f_4 == 0)
    {
        goto L_1012655a;
    }
    eax = (uintptr_t)((struct o_10126550_v5 *)eax)->f_4;
    if (((struct o_10126550_v7 *)eax)->f_14_1 != 0u)
    {
        edx = (edx & 0xffffff00u) | ((struct o_10126550_v7 *)eax)->f_14_1;
        goto L_10126566;
    }
L_10126574:;
    t1 = ((struct o_10126550_v5 *)eax)->f_4;
    *arg1 = (struct o_1011aaf0_v19 *)t1;
    return ((struct o_10126550_v5 *)eax)->f_10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10126550(a0, a1) ((uint32_t)(uintptr_t)CTkMenuMng_fn_10126550((struct o_1011aaf0_v19 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
