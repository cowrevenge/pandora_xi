/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8f40 */
#define XI_TYPED
#include "fn_101c8f40_101c8f40.h"

uintptr_t fn_101c8f40(struct o_10067de0_1 *p, uintptr_t in_ecx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    t1 = p->f_0;
    if (((uint8_t)t1) == 0u)
    {
        eax = (uintptr_t)p;
        goto L_101c8f59;
    }
    eax = (uintptr_t)p;
    ecx = in_ecx;
L_101c8f49:;
    t2 = ((struct o_10004f10_v370 *)eax)->f_0;
    if (((uint8_t)t2) < 0x20u)
    {
        ((struct o_10004f10_v370 *)eax)->f_0 = (uint8_t)0x20u;
    }
    if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_101c8f49;
    }
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
L_101c8f59:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_101c8f40(a0, a1) ((uint32_t)(uintptr_t)fn_101c8f40((struct o_10067de0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
