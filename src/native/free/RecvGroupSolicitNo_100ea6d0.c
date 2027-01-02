/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ea6d0 */
#define XI_TYPED
#include "RecvGroupSolicitNo_100ea6d0.h"

uint32_t RecvGroupSolicitNo(struct o_10005a40_v6148 *arg3, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg3->f_4 > 3u)
    {
        goto L_100ea72d;
    }
    eax = arg3->f_4;
    switch (eax)
    {
        case 0:
            goto L_100ea6e5;
        case 1:
            goto L_100ea6f7;
        case 2:
            goto L_100ea708;
        case 3:
            goto L_100ea71a;
        default:
            XI_TRAP(0x0ea6deu, "switch");
    }
    return 0;
L_100ea6e5:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9804 = 7u;
L_100ea73c:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_97f4 = (uint16_t)0u;
    t3 = g_104dfd98;
    ((struct o_10014220_v6 *)t3)->f_97f0 = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_97f6 = (uint8_t)0u;
    *out_edx = t3;
    return 1u;
L_100ea6f7:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9804 = 8u;
    goto L_100ea73c;
L_100ea708:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9804 = 9u;
    goto L_100ea73c;
L_100ea71a:;
    t2 = g_104dfd98;
    ((struct o_10014220_v6 *)t2)->f_9804 = 0xdu;
    *out_edx = t2;
    return (eax & 0xffffff00u) | 1u;
L_100ea72d:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9804 = 6u;
    goto L_100ea73c;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGroupSolicitNo(a0, a1) RecvGroupSolicitNo((struct o_10005a40_v6148 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
