/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062e80 */
#define XI_TYPED
#include "YmScheduler_LoadAndKill_10062e80.h"

/* not converted yet: Scheduler_Kill */
#ifdef XI_JUDGE32
#include "Scheduler_Kill_10056ef0.h"
#ifdef XI_STACK
#define Scheduler_Kill(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(Scheduler_Kill)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define Scheduler_Kill(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(Scheduler_Kill)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t Scheduler_Kill(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define Scheduler_Kill(sp, ...) (Scheduler_Kill)(__VA_ARGS__)
#endif
/* not converted yet: SqsSePlay */
#ifdef XI_JUDGE32
#include "SqsSePlay_10072290.h"
#ifdef XI_STACK
#define SqsSePlay(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqsSePlay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define SqsSePlay(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqsSePlay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t SqsSePlay(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SqsSePlay(sp, ...) (SqsSePlay)(__VA_ARGS__)
#endif
/* not converted yet: ResourceIter_FindOrStartTask */
#ifdef XI_JUDGE32
#include "ResourceIter_FindOrStartTask_10073d80.h"
#ifdef XI_STACK
#define ResourceIter_FindOrStartTask(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(ResourceIter_FindOrStartTask)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define ResourceIter_FindOrStartTask(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(ResourceIter_FindOrStartTask)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t ResourceIter_FindOrStartTask(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ResourceIter_FindOrStartTask(sp, ...) (ResourceIter_FindOrStartTask)(__VA_ARGS__)
#endif
uintptr_t YmScheduler_LoadAndKill(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, struct o_10056ef0_1 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 ((uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t a_4[32];
    a_4[0] = arg1;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t *t1;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4 = 1u;
    l_8 = arg1;
    l_c = (uintptr_t)(a_4);
    *out_eax = arg1;
    t1 = ((uintptr_t *)ResourceIter_FindOrStartTask(-16, (uintptr_t)(a_4), arg1, 1u, 0u, 0u, 0u, out_eax, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(a_4), arg1, 1u));
    if (t1[0] == 0)
    {
        eax = t1[0];
    }
    else
    {
        eax = t1[0];
        l_4 = arg2;
        l_8 = 7u;
        l_c = (uintptr_t)(a_4);
        *out_eax = ((struct o_10062e80_1 *)eax)->f_0;
        t2 = ((struct o_10062e80_1 *)eax)->f_0;
        t3 = ((uintptr_t *)SqsSePlay(-16, (*out_ecx), (uintptr_t)(a_4), 7u, arg2, 0u, 0u, 0u, 0u, &pnx_callee_edx));
        if (t3[0] == 0)
        {
            eax = t3[0];
        }
        else
        {
            eax = t3[0];
            l_4 = arg4;
            l_8 = (uintptr_t)arg3;
            *out_eax = ((struct o_10062e80_1 *)eax)->f_0;
            t4 = ((struct o_10062e80_1 *)eax)->f_0;
            t5 = Scheduler_Kill(-12, t4, (uintptr_t)arg3, arg4, 0u, &pnx_callee_edx);
            eax = t5;
        }
    }
    return eax;
}

#undef Scheduler_Kill
#undef SqsSePlay
#undef ResourceIter_FindOrStartTask
#undef a_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_LoadAndKill(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmScheduler_LoadAndKill((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10056ef0_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
