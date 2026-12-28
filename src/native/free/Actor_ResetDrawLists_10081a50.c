/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081a50 */
#define XI_TYPED
#include "Actor_ResetDrawLists_10081a50.h"

/* not converted yet: XiActorHandle_SetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_SetActor_100814f0.h"
#define XiActorHandle_SetActor(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(XiActorHandle_SetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t XiActorHandle_SetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void Actor_ResetDrawLists(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = 0u;
    *out_ecx = 0u;
    g_1047d578 = 0;
    (XiActorHandle_SetActor((uintptr_t)(&g_1047d600), 0u, (*out_edx), out_edx), 0u);
    g_1048a358.a_0_4[0] = 0;
    g_1048a368.a_0_4[0] = 0;
    g_1048a35c = 0;
    g_1048a36c = 0;
    g_1048a360 = 0;
    g_1048a370 = 0;
    g_1048a34c = 0;
    g_1048a350 = 0;
    g_1048a354 = 0x32;
    g_1048a364 = 0;
    g_1048a374 = 0;
    return;
}

#undef XiActorHandle_SetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_ResetDrawLists(a0, a1, a2) Actor_ResetDrawLists((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
