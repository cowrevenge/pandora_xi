/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062ed0 */
#define XI_TYPED
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#include "ResourceIter_FindOrStartTask_10073d80.h"
#include "Scheduler_IsMoving_10057010.h"
#include "SqsSePlay_10072290.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t YmScheduler_IsLoadedSchedulerMoving(struct x_XiDateTime *self, uintptr_t arg4, uintptr_t arg2, struct o_10057010_2 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(uintptr_t *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
    struct o_10001520_v178 arg_at_4;
    uintptr_t arg_at_8;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
    arg_at_8 = arg2;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4 = (uintptr_t)self;
    l_8.f_0 = 1u;
    t1 = arg_0x4;
    l_c.f_0 = t1;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = ((uintptr_t *)(XI_AT(-20) ResourceIter_FindOrStartTask((struct o_10004ed0_0 *)(&l_4), t1, 1u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)));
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
    t5 = YmResource_fn_10071060((struct o_10071060_0 *)(&arg_at_4), edx, out_edx);
    if (((uint8_t)t5) != 0u)
    {
        goto L_10062f03;
    }
    eax = t5;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10062f03:;
    l_8.f_0 = arg2;
    l_c.f_0 = 7u;
    l_10.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = arg2;
    t6 = ((uintptr_t *)(XI_AT(-20) SqsSePlay((void *)((struct o_10004ed0_0 *)arg_0x4)->f_0, (struct x_XiDateTime *)(&arg_at_8), 7u, arg2, in_ebp, in_ebx, in_edi, in_esi, out_edx)));
    t7 = *t6;
    arg_0x4 = t7;
    if (t7 == 0)
    {
        eax = t7;
        goto L_10062f39;
    }
    eax = t7;
    l_8.f_0 = arg4;
    l_c.f_0 = (uintptr_t)arg3;
    *out_eax = *((uintptr_t *)eax);
    t8 = *((uintptr_t *)eax);
    t9 = (XI_AT(-16) Scheduler_IsMoving(0u, (struct o_10056ef0_0 *)t8, arg3, arg4, in_ebp, in_ebx, in_edi, in_esi, (struct o_10056ef0_0 *)in_edi, (struct o_10057010_9 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t9;
L_10062f39:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_IsLoadedSchedulerMoving(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) YmScheduler_IsLoadedSchedulerMoving((struct x_XiDateTime *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10057010_2 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
