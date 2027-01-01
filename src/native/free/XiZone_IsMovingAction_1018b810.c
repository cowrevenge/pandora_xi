/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b810 */
#define XI_TYPED
#include "XiZone_IsMovingAction_1018b810.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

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
uint32_t XiZone_IsMovingAction(struct o_1018b770_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct x_XiDateTime a_4;
    a_4.tick_count = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10062e80_v20 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (self->a_0[107] == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1018b858;
    }
    ecx = self->a_0[107];
    l_4.f_0 = arg1;
    l_8.f_0 = 7u;
    l_c.f_0 = (uintptr_t)(&a_4);
    *out_edx = (uintptr_t)(&a_4);
    (XI_AT(-16) SqsSePlay((void *)ecx, &a_4, 7u, arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t1 = (*out_edx);
    if (arg1 == 0)
    {
        eax = arg1;
        edx = t1;
        goto L_1018b858;
    }
    edx = t1;
    if (((struct o_100013c0_t3 *)arg1)->f_0 == 0u)
    {
        eax = arg1;
        goto L_1018b858;
    }
    l_4.f_0 = arg3;
    l_8.f_0 = arg2;
    l_c.f_0 = arg1;
    *out_edx = arg2;
    {
        pnx_callee_eax = reg_eax;
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)arg1, &pnx_callee_eax), ((struct o_10062e80_v20 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = reg_eax;
        t4 = ((uint32_t)Scheduler_IsMoving(-12, 0x0u, (uintptr_t)t2, arg2, arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1018b858:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef Scheduler_IsMoving
#undef a_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_IsMovingAction(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) XiZone_IsMovingAction((struct o_1018b770_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11)))
