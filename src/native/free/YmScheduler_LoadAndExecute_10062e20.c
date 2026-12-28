/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062e20 */
#define XI_TYPED
#include "YmScheduler_LoadAndExecute_10062e20.h"

/* not converted yet: Scheduler_Execute */
#ifdef XI_JUDGE32
#include "Scheduler_Execute_10056c70.h"
#ifdef XI_STACK
#define Scheduler_Execute(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(Scheduler_Execute)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define Scheduler_Execute(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(Scheduler_Execute)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t Scheduler_Execute(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define Scheduler_Execute(sp, ...) (Scheduler_Execute)(__VA_ARGS__)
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
/* not converted yet: YmResourceFile_ReferenceLoad */
#ifdef XI_JUDGE32
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#ifdef XI_STACK
#define YmResourceFile_ReferenceLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) (YmResourceFile_ReferenceLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define YmResourceFile_ReferenceLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, ...) (YmResourceFile_ReferenceLoad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void YmResourceFile_ReferenceLoad(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YmResourceFile_ReferenceLoad(sp, ...) (YmResourceFile_ReferenceLoad)(__VA_ARGS__)
#endif
void YmScheduler_LoadAndExecute(uintptr_t arg4, struct o_10062e20_1 *arg5, struct x_XiDateTime *arg1, struct x_XiDateTime *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10062e20_v28 *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    struct o_10062e20_v28 a_4;
    a_4.f_0 = (struct o_10042660_0 *)arg1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t **t1;
    uintptr_t *t2;
    uintptr_t t3;
    struct o_10062e20_v28 *t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4 = (uintptr_t)arg1;
    l_8 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)arg1;
    t1 = (YmResourceFile_ReferenceLoad(8, 0x0u, g_1047d128, (uintptr_t)(&a_4), (uintptr_t)arg1, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_4), (uintptr_t)arg1), ((uintptr_t **)(*out_eax)));
    l_4 = (uintptr_t)arg2;
    l_8 = 7u;
    t2 = *t1;
    ((struct o_10062e20_t3 *)(*t2))->f_1a = (uint8_t)(((struct o_10062e20_t3 *)(*t2))->f_1a | 0x10u);
    l_c = (uintptr_t)(&a_4);
    *out_eax = *t2;
    t3 = *t2;
    t4 = ((struct o_10062e20_v28 *)SqsSePlay(4, t3, (uintptr_t)(&a_4), 7u, (uintptr_t)arg2, 0u, 0u, 0u, 0u, out_edx));
    if (t4->f_0 == 0)
    {
        eax = (uintptr_t)t4->f_0;
    }
    else
    {
        eax = (uintptr_t)t4->f_0;
        l_4 = 0u;
        l_8 = (uintptr_t)arg5;
        l_c = arg4;
        l_10 = arg3;
        t5 = ((struct o_10042660_0 *)eax)->a_0[0].f_0;
        t6 = Scheduler_Execute(-20, t5, arg3, arg4, (uintptr_t)arg5, 0u, t5, out_eax, out_edx);
        eax = t6;
    }
    return;
}

#undef Scheduler_Execute
#undef SqsSePlay
#undef YmResourceFile_ReferenceLoad
#undef a_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_LoadAndExecute(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) YmScheduler_LoadAndExecute((uintptr_t)(uintptr_t)(a0), (struct o_10062e20_1 *)(uintptr_t)(a1), (struct x_XiDateTime *)(uintptr_t)(a2), (struct x_XiDateTime *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
