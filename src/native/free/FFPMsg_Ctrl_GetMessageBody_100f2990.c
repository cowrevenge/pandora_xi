/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2990 */
#define XI_TYPED
#include "FFPMsg_Ctrl_GetMessageBody_100f2990.h"

uintptr_t FFPMsg_Ctrl_GetMessageBody(struct o_10004f10_18 *arg1, uintptr_t in_ebx, uintptr_t in_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    if (arg1 == 0)
    {
        ecx = (uintptr_t)(&g_104df778);
        goto L_100f29cf;
    }
    eax = (uintptr_t)arg1;
    ecx = (uintptr_t)(&g_104df778);
    edx = in_edx;
    ebx = in_ebx;
    esi = 0x12du;
L_100f29a4:;
    if (((struct o_10004f10_v370 *)eax)->f_0 == 0u)
    {
        goto L_100f29cf;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)->f_0;
    if (esi <= 1u)
    {
        goto L_100f29cf;
    }
    if (((int8_t)((uint32_t)edx)) >= 0)
    {
        goto L_100f29c4;
    }
    if (((struct o_10004f10_v370 *)eax)[1].f_0 == 0u)
    {
        goto L_100f29cf;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
    if (esi <= 2u)
    {
        goto L_100f29cf;
    }
    *((uint8_t *)ecx) = (uint8_t)((uint8_t)((uint32_t)edx));
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    esi = esi - 1u;
L_100f29c4:;
    t1 = ((struct o_10004f10_v370 *)eax)->f_0;
    *((uint8_t *)ecx) = (uint8_t)((uint8_t)t1);
    if (((uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)))) != 0)
    {
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (((uint32_t)edx) & 0xffffff00u) | t1;
        esi = esi - 1u;
        goto L_100f29a4;
    }
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
L_100f29cf:;
    *((uint8_t *)ecx) = (uint8_t)0u;
    return (uintptr_t)(&g_104df778);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_GetMessageBody(a0, a1, a2) ((uint32_t)(uintptr_t)FFPMsg_Ctrl_GetMessageBody((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
