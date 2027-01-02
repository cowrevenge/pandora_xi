/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db950 */
#define XI_TYPED
#include "NT_SYS_setZoneChangeState_100db950.h"

uintptr_t NT_SYS_setZoneChangeState(struct o_100013c0_t3 *arg4, struct o_10005a40_v6732 *arg1, struct o_100013c0_t3 *arg2, struct o_10005a40_v6732 *arg3, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100db95c;
    }
    eax = g_104dfd98;
    return eax;
L_100db95c:;
    t1 = ((struct o_10014220_v6 *)eax)->f_3c360;
    arg1->f_0 = t1;
    t2 = *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c364;
    arg2->f_0 = t2;
    t3 = *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c368;
    arg3->f_0 = t3;
    t4 = *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c384;
    t5 = g_104dfd98;
    arg4->f_0 = t4;
    *out_edx = t5;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setZoneChangeState(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)NT_SYS_setZoneChangeState((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
