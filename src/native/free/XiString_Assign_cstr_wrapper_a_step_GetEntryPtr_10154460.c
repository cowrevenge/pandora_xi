/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154460 */
#define XI_TYPED
#include "XiString_Assign_cstr_wrapper_a_step_GetEntryPtr_10154460.h"

/* not converted yet: DmsgText_GetEntryPtr */
#ifdef XI_JUDGE32
#include "DmsgText_GetEntryPtr_10257510.h"
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(struct o_10082460_1 *arg1, uintptr_t in_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_10154481;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_1015447a;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_10154484;
    }
L_1015447a:;
    eax = 1u;
L_10154486:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1015448d;
        case 1:
            goto L_1015449f;
        case 2:
            goto L_101544b1;
        case 3:
            goto L_101544c3;
        default:
            XI_TRAP(0x154486u, "switch");
    }
    return 0;
L_10154481:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_10154484:;
    if (!cf && !zf)
    {
        goto L_101544d5;
    }
    goto L_10154486;
L_1015448d:;
    t5 = ((uint32_t)DmsgText_GetEntryPtr(0x0u, (uintptr_t)arg1, 2u, eax, &pnx_callee_edx));
    return t5;
L_1015449f:;
    t4 = ((uint32_t)DmsgText_GetEntryPtr(0x0u, (uintptr_t)arg1, 6u, eax, &pnx_callee_edx));
    return t4;
L_101544b1:;
    t3 = DmsgText_GetEntryPtr(0x0u, (uintptr_t)arg1, 8u, eax, &pnx_callee_edx);
    return t3;
L_101544c3:;
    t2 = ((uint32_t)DmsgText_GetEntryPtr(0x0u, (uintptr_t)arg1, 0xau, eax, &pnx_callee_edx));
    return t2;
L_101544d5:;
    return (uintptr_t)(&g_103d3c84);
    return eax;
}

#undef DmsgText_GetEntryPtr

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(a0, a1, a2) ((uint32_t)(uintptr_t)XiString_Assign_cstr_wrapper_a_step_GetEntryPtr((struct o_10082460_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
