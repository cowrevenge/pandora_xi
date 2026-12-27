/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f74f0 */
#define XI_TYPED
#include "YkWindows_GetEntryPosition_101f74f0.h"
#include "YkWindows_GetEntryCode_101f7480.h"
#include "Yk_FindEntryIndex_101f7430.h"

uint32_t YkWindows_GetEntryPosition(uint16_t *arg4, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uint16_t *arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = Yk_FindEntryIndex(arg1, arg2, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_101f750f;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_101f750f:;
    *out_ecx = ecx;
    t4 = YkWindows_GetEntryCode(esi);
    t5 = (*out_ecx);
    if (t4 != 0x180u)
    {
        ecx = t5;
        goto L_101f7523;
    }
    eax = t4;
    return (uint32_t)eax & 0xffffff00u;
L_101f7523:;
    *out_ecx = ecx;
    *out_edx = arg6;
    XI_CALL_AT(-4, (uintptr_t)c_101f7570, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)arg3, (uintptr_t)arg4);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *arg3 = (uint16_t)((uint16_t)((*arg3) - ((struct o_103821fa *)&g_103821f0.p_a)->a_0[(int32_t)((uint32_t)esi)].f_0));
    *arg4 = (uint16_t)((uint16_t)((*arg4) - ((struct o_103821fc *)&g_103821f0.p_c)->a_0[(int32_t)((uint32_t)esi)].f_0));
    return (((uint32_t)esi * 0xeu) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetEntryPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YkWindows_GetEntryPosition((uint16_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uint16_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
