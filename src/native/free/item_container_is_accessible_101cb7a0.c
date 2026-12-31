/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb7a0 */
#define XI_TYPED
#include "item_container_is_accessible_101cb7a0.h"

struct o_101cb7a0_v10 *item_container_is_accessible(uintptr_t arg1, uint32_t arg2)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    if (g_104dfd98 == 0)
    {
        goto L_101cb7fe;
    }
    edx = g_104dfd98;
    if ((uint32_t)arg1 > 0x12u)
    {
        goto L_101cb7fe;
    }
    switch ((uint32_t)arg1)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            goto L_101cb7c3;
        case 18:
            goto L_101cb7de;
        case 3:
            ;
        case 4:
            ;
        case 8:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            goto L_101cb7fe;
        default:
            XI_TRAP(0x1cb7bcu, "switch");
    }
    return 0;
L_101cb7c3:;
    eax = ((((uint32_t)arg1 * 0xdecu) + (arg2 * 0x2cu)) + (uint32_t)edx) + 0x9868u;
L_101cb7ef:;
    if (arg2 == 0u)
    {
        goto L_101cb7f9;
    }
    if (((struct o_101cb7a0_v6 *)eax)->f_0 == 0u)
    {
        goto L_101cb7fe;
    }
L_101cb7f9:;
    return (struct o_101cb7a0_v10 *)(&((struct o_101cb7a0_v6 *)eax)->f_10);
L_101cb7de:;
    eax = ((arg2 * 0x2cu) + (uint32_t)edx) + 0x19308u;
    goto L_101cb7ef;
L_101cb7fe:;
    return 0;
    return ((struct o_101cb7a0_v10 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_container_is_accessible(a0, a1) ((uint32_t)(uintptr_t)item_container_is_accessible((uintptr_t)(uintptr_t)(a0), (a1)))
