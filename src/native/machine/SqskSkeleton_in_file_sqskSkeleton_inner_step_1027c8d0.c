/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c8d0 */
#define XI_TYPED
#include "SqskSkeleton_in_file_sqskSkeleton_inner_step_1027c8d0.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_10291760.h"

uintptr_t SqskSkeleton_in_file_sqskSkeleton_inner_step_1027c8d0(uint32_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, struct o_1027c8d0_5 *arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)(uintptr_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t ebp;
    struct o_1027c8d0_5 *ebx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    struct o_1017de20_v2480 *t1;
    uintptr_t t2;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (((int32_t)arg_0x4->f_28) <= 0)
    {
        ebp = in_ebp;
        esi = 0u;
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        ebx = arg_0x4;
        l_10.f_0 = in_ebp;
        edx = in_edx;
        ebp = 0u;
        esi = 0u;
        edi = 0u;
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
        loc_10 = in_ebp;
    L_1027c8e5:;
        l_14.f_0 = (uintptr_t)(&arg_at_4);
        t1 = (struct o_1017de20_v2480 *)XI_NARROW(((uint32_t)ebp) + ebx->f_24);
        l_18.f_0 = (uintptr_t)t1;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            (SqskSkeleton_in_file_sqskSkeleton_shared_step((struct o_10291760_0 *)t1, (struct o_10004ed0_0 *)(&arg_at_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_edx);
        edx = t2;
        if (((int32_t)(edi + 1u)) < ((int32_t)ebx->f_28))
        {
            ebp = ((uint32_t)ebp) + 0x9cu;
            esi = (uintptr_t)(&arg_0x4->a_0[(int32_t)((uint32_t)esi)]);
            edi = edi + 1u;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            goto L_1027c8e5;
        }
        esi = (uintptr_t)(&arg_0x4->a_0[(int32_t)((uint32_t)esi)]);
        ebp = l_10.f_0;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_ebp = ebp;
    return esi;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_in_file_sqskSkeleton_inner_step_1027c8d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) SqskSkeleton_in_file_sqskSkeleton_inner_step_1027c8d0((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1027c8d0_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
