/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062ed0 */
#define XI_TYPED
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"

/* not converted yet: Scheduler_IsMoving */
#ifdef XI_JUDGE32
#include "Scheduler_IsMoving_10057010.h"
#ifdef XI_STACK
#define Scheduler_IsMoving(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(Scheduler_IsMoving)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define Scheduler_IsMoving(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(Scheduler_IsMoving)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t Scheduler_IsMoving(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Scheduler_IsMoving(sp, ...) (Scheduler_IsMoving)(__VA_ARGS__)
#endif
/* not converted yet: YmResource_fn_10071060 */
#ifdef XI_JUDGE32
#include "YmResource_fn_10071060_10071060.h"
#ifdef XI_STACK
#define YmResource_fn_10071060(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmResource_fn_10071060)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmResource_fn_10071060(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmResource_fn_10071060)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmResource_fn_10071060(uintptr_t, uintptr_t, uintptr_t *);
#define YmResource_fn_10071060(sp, ...) (YmResource_fn_10071060)(__VA_ARGS__)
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
#define ResourceIter_FindOrStartTask(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) (ResourceIter_FindOrStartTask)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define ResourceIter_FindOrStartTask(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) (ResourceIter_FindOrStartTask)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void ResourceIter_FindOrStartTask(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ResourceIter_FindOrStartTask(sp, ...) (ResourceIter_FindOrStartTask)(__VA_ARGS__)
#endif
uintptr_t YmScheduler_IsLoadedSchedulerMoving(void *self, uintptr_t arg4, struct o_10062ed0_2 *arg2, struct o_10062e80_3 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10042660_0 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_n8444 *)(uintptr_t)(xi_my + (4)))
#define a_8 (*(struct o_10062ed0_v33 *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_10042660_0 l_4;
    struct o_n8444 a_4;
    struct o_10062ed0_v33 a_8;
    a_4.a_0[0].f_0 = arg_0x4;
    a_8.a_0[0].f_0 = (uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    struct o_10062ed0_10 *t1;
    uintptr_t *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10062ed0_v33 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.a_0[0].f_0 = (uintptr_t)self;
    l_8 = 1u;
    t1 = ((struct o_10062ed0_10 *)arg_0x4);
    l_c = (uintptr_t)t1;
    l_10 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)t1;
    *out_edx = in_edx;
    t2 = (ResourceIter_FindOrStartTask(4, (uintptr_t)(&l_4), (uintptr_t)t1, 1u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_4), (uintptr_t)t1, 1u), ((uintptr_t *)(*out_eax)));
    t3 = (*out_edx);
    t4 = *t2;
    arg_0x4 = t4;
    if (t4 == 0)
    {
        eax = t4;
        goto L_10062f39;
    }
    eax = t4;
    edx = t3;
    *out_eax = eax;
    t5 = YmResource_fn_10071060(-8, (uintptr_t)(&a_4), edx, out_edx);
    if (((uint8_t)t5) != 0u)
    {
        goto L_10062f03;
    }
    eax = t5;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10062f03:;
    l_8 = (uintptr_t)arg2;
    l_c = 7u;
    l_10 = (uintptr_t)(&a_8);
    *out_eax = (uintptr_t)arg2;
    t6 = ((struct o_10062ed0_v33 *)SqsSePlay(-20, ((struct o_1002d680_1 *)arg_0x4)->a_0[0].f_0, (uintptr_t)(&a_8), 7u, (uintptr_t)arg2, in_ebp, in_ebx, in_edi, in_esi, out_edx));
    t7 = t6->a_0[0].f_0;
    arg_0x4 = t7;
    if (t7 == 0)
    {
        eax = t7;
        goto L_10062f39;
    }
    eax = t7;
    l_8 = arg4;
    l_c = (uintptr_t)arg3;
    *out_eax = ((struct o_10062ed0_v34 *)eax)->a_0[0].f_0;
    t8 = ((struct o_10062ed0_v34 *)eax)->a_0[0].f_0;
    t9 = Scheduler_IsMoving(-16, 0x0u, t8, (uintptr_t)arg3, arg4, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return t9;
L_10062f39:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef Scheduler_IsMoving
#undef YmResource_fn_10071060
#undef SqsSePlay
#undef ResourceIter_FindOrStartTask
#undef a_4
#undef a_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_IsLoadedSchedulerMoving(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) YmScheduler_IsLoadedSchedulerMoving((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10062ed0_2 *)(uintptr_t)(a2), (struct o_10062e80_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
