/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b0b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_remove_by_id_1001b0b0.h"
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"

void KzMotionQueList_KzMotionQueList_remove_by_id(struct o_1001b0b0_0 *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_1001b0b0_v12 *t1;
    struct o_1001ad00_v333 *t2;
    struct o_100013c0_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if ((*(struct o_1001b0b0_v33 **)((unsigned char *)self + XI_BY(0x4, 0x8))) == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
    }
    else
    {
        esi = (uintptr_t)(*(struct o_1001b0b0_v33 **)((unsigned char *)self + XI_BY(0x4, 0x8)));
        l_c.f_0 = in_ebx;
        l_10.f_0 = in_edi;
        edx = in_edx;
    L_1001b0c1:;
        l_14.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = (uintptr_t)((struct o_1001b0b0_v8 *)esi)->f_0;
        *out_edx = edx;
        t1 = ((struct o_1001b0b0_v8 *)esi)->f_0;
        t2 = ((struct o_1001b0b0_v8 *)esi)->f_4;
        t3 = (struct o_100013c0_t3 *)XI_CALL_AT(-16, (uintptr_t)t1->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1001b0b0_v8 *)esi), (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
        t4 = (uint32_t)(*out_edx);
        if (t3->f_0 != arg1)
        {
            edx = t4;
            edi = (uintptr_t)t2;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t4;
            edi = (uintptr_t)t2;
            l_14.f_0 = (uintptr_t)((struct o_1001b0b0_v8 *)esi);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_1001b0b0_v12 *)(*out_eax));
                ((XI_AT(-24) KzMotionQueList_KzMotionQueList_GetPrev(0u, (struct o_1001b0f0_1 *)self, (struct o_1001b0f0_2 *)((struct o_1001b0b0_v8 *)esi), (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t5 = (uint32_t)(*out_edx);
            edx = t5;
        }
        if (((struct o_1001b0b0_v33 *)edi) != 0)
        {
            esi = (uintptr_t)((struct o_1001b0b0_v33 *)edi);
            goto L_1001b0c1;
        }
        ebx = l_c.f_0;
        edi = l_10.f_0;
    }
    *out_ebx = ebx;
    *out_edi = (uint32_t)edi;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_KzMotionQueList_remove_by_id(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) KzMotionQueList_KzMotionQueList_remove_by_id((struct o_1001b0b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
