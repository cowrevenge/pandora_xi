/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9af0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_player_handle_query_a_100a9af0.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
uint32_t XiControlActor_XiControlActor_player_handle_query_a(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1009d9d0_v406 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), edx, 0u, out_eax, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_100a9b1a;
    }
    eax = t1;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v406 **)eax));
    t3 = *((struct o_1009d9d0_v406 **)eax);
    t4 = XI_CALL_AT(0, (uintptr_t)t3->f_2c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)eax, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_100a9b1a:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_player_handle_query_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiControlActor_XiControlActor_player_handle_query_a((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
