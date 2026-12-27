/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f74f0 */
#define XI_TYPED
#include "YkWindows_GetEntryPosition_101f74f0.h"

/* not converted yet: Yk_FindEntryIndex */
#ifdef XI_JUDGE32
#include "Yk_FindEntryIndex_101f7430.h"
#define Yk_FindEntryIndex(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(Yk_FindEntryIndex)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t Yk_FindEntryIndex(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWindows_GetEntryCode */
#ifdef XI_JUDGE32
#include "YkWindows_GetEntryCode_101f7480.h"
#define YkWindows_GetEntryCode(a0) ((uintptr_t)(uint32_t)(YkWindows_GetEntryCode)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YkWindows_GetEntryCode(uintptr_t);
#endif
uint32_t YkWindows_GetEntryPosition(uint16_t *arg4, uint32_t arg6, uintptr_t arg1, uintptr_t arg2, uint16_t *arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    t1 = Yk_FindEntryIndex(arg1, arg2, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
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
    t4 = ((uint32_t)YkWindows_GetEntryCode(esi));
    t5 = (*out_ecx);
    if (t4 != 0x180u)
    {
        ecx = t5;
        goto L_101f7523;
    }
    eax = t4;
    return ((uint32_t)eax) & 0xffffff00u;
L_101f7523:;
    *out_ecx = ecx;
    *out_edx = arg6;
    XI_CALL((uintptr_t)c_101f7570, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)arg3, (uintptr_t)arg4);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *arg3 = (uint16_t)((uint16_t)((*arg3) - ((struct o_103821fa *)&g_103821f0.p_a)->a_0[(int32_t)((uint32_t)esi)].f_0));
    *arg4 = (uint16_t)((uint16_t)((*arg4) - ((struct o_103821fc *)&g_103821f0.p_c)->a_0[(int32_t)((uint32_t)esi)].f_0));
    return (((uint32_t)esi * 0xeu) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetEntryPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) YkWindows_GetEntryPosition((uint16_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uint16_t *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
