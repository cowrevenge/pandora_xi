/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f3e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_ShadowAddMember_1028f3e0.h"
#include "sqMemRealloc_10275eb0.h"

void SqsnScene_ShadowAddMember(uint32_t pnx_entry, struct o_1028f240_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10054f80_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1028f3e0_t3 *t3;
    uintptr_t t4;
    struct o_1024f920_v109 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1024f920_v109 *)(*out_eax));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028f419;
        default:
            break;
    }
    t1 = (uint32_t)(*(uintptr_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg2)) * XI_BY(48, 60))) + 1u;
    t2 = *(uintptr_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(48, 60));
    t3 = arg1->f_40;
    t4 = *(uintptr_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg2)) * XI_BY(48, 60));
    *(uintptr_t *)((unsigned char *)t3 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg2)) * XI_BY(48, 60)) = t1;
    *out_eax = t1;
    t5 = ((struct o_1024f920_v109 *)(XI_AT(-28) sqMemRealloc(0u, (struct o_102751f0_9 *)XI_NARROW((intptr_t)(int32_t)((uint32_t)t1 * 4u)), (void *)(intptr_t)0x2c2u, (uint32_t)t1 * 4u, (uintptr_t)(&g_103ba694), 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), reg_edx, (*out_esi), (struct o_1010beb0_21 *)reg_ebp, reg_ebx, (*out_edi), (struct x_XiDateTime *)(*out_esi), t2, (uint32_t)t1 * 4u, (uintptr_t)(&g_103ba694), 0x2c2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)));
    eax = (uintptr_t)t5;
    esi = (uintptr_t)(((unsigned char *)t3 + ((int32_t)((uint32_t)arg2)) * XI_BY(48, 60)));
    edi = t4;
E_1028f419:;
    ((struct o_1028f3e0_v40 *)esi)->f_8 = (uintptr_t)((struct o_1028f3e0_v41 *)eax);
    *(uintptr_t *)((unsigned char *)((struct o_1028f3e0_v41 *)eax) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)) = arg3;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_ShadowAddMember(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) SqsnScene_ShadowAddMember(((a0) == 0x1028f419u ? 1u : 0u), (struct o_1028f240_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10054f80_0 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
