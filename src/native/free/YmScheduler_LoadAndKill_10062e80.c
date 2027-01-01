/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062e80 */
#define XI_TYPED
#include "YmScheduler_LoadAndKill_10062e80.h"
#include "Scheduler_Kill_10056ef0.h"
#include "SqsSePlay_10072290.h"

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
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10062e80_t3 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10062e80_t3 a_4;
    a_4.f_0 = arg1;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_10062e80_t3 *t1;
    uintptr_t t2;
    struct o_10062e80_t3 *t3;
    struct o_10062e80_v20 *t4;
    uintptr_t t5;
    l_4.f_0 = 1u;
    l_8.f_0 = arg1;
    l_c.f_0 = (uintptr_t)(&a_4);
    *out_eax = arg1;
    t1 = ((struct o_10062e80_t3 *)ResourceIter_FindOrStartTask(-16, (uintptr_t)(&a_4), arg1, 1u, 0u, 0u, 0u, out_eax, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&a_4), arg1, 1u));
    if (t1->f_0 == 0)
    {
        eax = t1->f_0;
    }
    else
    {
        eax = t1->f_0;
        l_4.f_0 = arg2;
        l_8.f_0 = 7u;
        l_c.f_0 = (uintptr_t)(&a_4);
        *out_eax = (uintptr_t)(*((struct o_10062e80_v20 **)eax));
        t2 = (uintptr_t)(*((struct o_10062e80_v20 **)eax));
        t3 = ((struct o_10062e80_t3 *)(XI_AT(-16) SqsSePlay((void *)(*out_ecx), (struct x_XiDateTime *)(&a_4), 7u, arg2, 0u, 0u, 0u, 0u, &pnx_callee_edx)));
        if (t3->f_0 == 0)
        {
            eax = t3->f_0;
        }
        else
        {
            eax = t3->f_0;
            l_4.f_0 = arg4;
            l_8.f_0 = (uintptr_t)arg3;
            *out_eax = (uintptr_t)(*((struct o_10062e80_v20 **)eax));
            t4 = *((struct o_10062e80_v20 **)eax);
            t5 = (XI_AT(-12) Scheduler_Kill((struct o_10056ef0_0 *)t4, arg3, arg4, 0u, &pnx_callee_edx));
            eax = t5;
        }
    }
    return eax;
}

#undef ResourceIter_FindOrStartTask
#undef a_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_LoadAndKill(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmScheduler_LoadAndKill((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10056ef0_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
