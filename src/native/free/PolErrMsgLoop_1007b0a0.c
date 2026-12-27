/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007b0a0 */
#define XI_TYPED
#include "PolErrMsgLoop_1007b0a0.h"

/* not converted yet: send_0x02C_itemsearch */
#ifdef XI_JUDGE32
#include "send_0x02C_itemsearch_100ec350.h"
#define send_0x02C_itemsearch(a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(send_0x02C_itemsearch)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t send_0x02C_itemsearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t PolErrMsgLoop(uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (((struct o_100799d0_v0 *)g_103551e0)->a_0[1] != 0)
    {
        ecx = ((struct o_100799d0_v0 *)g_103551e0)->a_0[1];
        goto L_1007b0b3;
    }
    return -arg3;
L_1007b0b3:;
    if (((int8_t)((struct o_1008aec0_v8 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_1008aec0_v8 *)g_10456a28)->f_8;
        edx = g_10456a28;
    }
    else
    {
        eax = ((struct o_1008aec0_v8 *)g_10456a28)->f_8;
        edx = g_10456a28;
        if (eax == 2u)
        {
            goto L_1007b0cf;
        }
        if (eax != 3u)
        {
            goto L_1007b0d4;
        }
    L_1007b0cf:;
        eax = 1u;
    }
L_1007b0d4:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((uint32_t)send_0x02C_itemsearch(eax, ecx, (uintptr_t)c_1007b0f0, 0u, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = arg3;
        edx = t2;
    }
    else
    {
        edx = t2;
        eax = -arg3;
    }
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PolErrMsgLoop(a0, a1, a2, a3) PolErrMsgLoop((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
