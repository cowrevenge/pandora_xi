/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014170 */
#define XI_TYPED
#include "App_DispatchSubState_10014170.h"
#include "App_SubStateAdvance_100142a0.h"
#include "App_SubStateInitCamera_10014200.h"
#include "WinMain_RunStepThenLoadAll_10014350.h"

/* not converted yet: Game_InGameSubState0 */
#ifdef XI_JUDGE32
#include "Game_InGameSubState0_100141c0.h"
#ifdef XI_STACK
#define Game_InGameSubState0(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Game_InGameSubState0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Game_InGameSubState0(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Game_InGameSubState0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Game_InGameSubState0(uintptr_t, uintptr_t, uintptr_t *);
#define Game_InGameSubState0(sp, ...) (Game_InGameSubState0)(__VA_ARGS__)
#endif
/* not converted yet: CAtelIdleTask_ctor */
#ifdef XI_JUDGE32
#include "CAtelIdleTask_ctor_100142b0.h"
#ifdef XI_STACK
#define CAtelIdleTask_ctor(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CAtelIdleTask_ctor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CAtelIdleTask_ctor(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CAtelIdleTask_ctor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CAtelIdleTask_ctor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CAtelIdleTask_ctor(sp, ...) (CAtelIdleTask_ctor)(__VA_ARGS__)
#endif
uint32_t App_DispatchSubState(struct o_100139e0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (((uint32_t)((int16_t)self->f_4_2)) > 4u)
    {
        eax = (uint32_t)((int16_t)self->f_4_2);
        goto L_10014185;
    }
    eax = (uint32_t)((int16_t)self->f_4_2);
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10014180;
        case 1:
            goto L_10014188;
        case 2:
            goto L_10014190;
        case 3:
            goto L_10014198;
        case 4:
            goto L_100141a0;
        default:
            XI_TRAP(0x014179u, "switch");
    }
    return 0;
L_10014180:;
    *out_eax = eax;
    t6 = ((uint32_t)Game_InGameSubState0(-4, (uintptr_t)self, (*out_edx), out_edx));
    eax = t6;
L_10014185:;
    return ((uint32_t)eax) & 0xffffff00u;
L_10014188:;
    t5 = ((XI_AT(-4) App_SubStateInitCamera((struct o_10014200_0 *)self, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    return t5 & 0xffffff00u;
L_10014190:;
    *out_eax = eax;
    t4 = (App_SubStateAdvance(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return t4 & 0xffffff00u;
L_10014198:;
    *out_eax = eax;
    t3 = ((uint32_t)CAtelIdleTask_ctor(-4, 0x0u, (*out_edx), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return t3 & 0xffffff00u;
L_100141a0:;
    *out_eax = eax;
    t2 = ((XI_AT(-4) WinMain_RunStepThenLoadAll(0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_10014185;
    }
    eax = t2;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef Game_InGameSubState0
#undef CAtelIdleTask_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_DispatchSubState(a0, a1, a2, a3) (XI_SP(a1) App_DispatchSubState((struct o_100139e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
