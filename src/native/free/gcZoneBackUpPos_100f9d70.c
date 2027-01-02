/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9d70 */
#define XI_TYPED
#include "gcZoneBackUpPos_100f9d70.h"

/* not converted yet: gcZonePOLProc */
#ifdef XI_JUDGE32
#include "gcZonePOLProc_100fa4a0.h"
#define gcZonePOLProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, ...) ((uintptr_t)(uint32_t)(gcZonePOLProc)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t gcZonePOLProc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t gcZoneBackUpPos(void)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (g_104dfd94 != 0)
    {
        eax = g_104dfd94;
        goto L_100f9d7c;
    }
    eax = g_104dfd94;
    return (uint32_t)eax & 0xffffff00u;
L_100f9d7c:;
    ((uint32_t)gcZonePOLProc(((struct o_100f9940_v16 *)eax)->f_0, eax, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, ((struct o_100f9940_v16 *)eax)->f_0));
    t1 = ((struct o_100f9940_v16 *)g_104dfd94)->f_44bb0 + 1u;
    t2 = g_104dfd94;
    ((struct o_100f9940_v16 *)t2)->f_44bb0 = t1;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
    return eax;
}

#undef gcZonePOLProc

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneBackUpPos(a0) ((uint32_t)(uintptr_t)gcZoneBackUpPos())
