/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030529b */
#define XI_TYPED
#include "D3DX_post_process_1pass_1030529b.h"

uint32_t D3DX_post_process_1pass(uint32_t arg4, uint32_t arg5, uint32_t *arg6, uint32_t arg7, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uint32_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if ((arg7 - (*arg6)) <= ((struct o_1030529b_11 *)arg_0x4)->f_188->f_10)
    {
        eax = arg7 - (*arg6);
        ebx = (uintptr_t)((struct o_1030529b_11 *)arg_0x4);
        esi = (uintptr_t)((struct o_1030529b_11 *)arg_0x4)->f_188;
    }
    else
    {
        ecx = ((struct o_1030529b_11 *)arg_0x4)->f_188->f_10;
        ebx = (uintptr_t)((struct o_1030529b_11 *)arg_0x4);
        esi = (uintptr_t)((struct o_1030529b_11 *)arg_0x4)->f_188;
        eax = ecx;
    }
    arg_0x4 = 0u;
    l_14.f_0 = eax;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    t1 = ((struct o_100057d0_v234 *)esi)->f_c;
    l_1c.f_0 = t1;
    l_20.f_0 = arg4;
    l_24.f_0 = arg3;
    l_28.f_0 = arg2;
    l_2c.f_0 = (uintptr_t)((struct o_1030529b_v21 *)ebx);
    XI_CALL_AT(-16, (uintptr_t)((struct o_1030529b_v21 *)ebx)->f_19c->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1030529b_v21 *)ebx)->f_19c, (uintptr_t)0u, 7u, (uintptr_t)((struct o_1030529b_v21 *)ebx), (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)t1, (uintptr_t)(&arg_at_4), (uintptr_t)eax);
    t2 = (uint32_t)arg_0x4;
    l_30.f_0 = t2;
    t3 = arg5 + ((*arg6) * 4u);
    l_34.f_0 = t3;
    t4 = ((struct o_100057d0_v234 *)esi)->f_c;
    l_38.f_0 = t4;
    l_3c.f_0 = (uintptr_t)((struct o_1030529b_v21 *)ebx);
    *out_edx = arg5;
    XI_CALL_AT(-44, (uintptr_t)((struct o_1030529b_v21 *)ebx)->f_1a4->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 4u, (uintptr_t)((struct o_1030529b_v21 *)ebx), (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)t2);
    t5 = (uint32_t)(*out_edx);
    t6 = (uint32_t)arg_0x4;
    *arg6 = (uint32_t)((*arg6) + t6);
    *out_edx = t5;
    return t6;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_post_process_1pass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) D3DX_post_process_1pass((a0), (a1), (uint32_t *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
