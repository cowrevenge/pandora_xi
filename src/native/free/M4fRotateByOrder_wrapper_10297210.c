/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297210 */
#define XI_TYPED
#include "M4fRotateByOrder_wrapper_10297210.h"
#include "M4fRotateByOrder_10296de0.h"
#include "M4fRotateByOrder_wrapper_inner_step_10296ac0.h"

void M4fRotateByOrder_wrapper(uint32_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct x_YmMcb l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    l_28.f_0 = arg8;
    l_2c.f_0 = arg7;
    l_30.f_0 = arg6;
    l_34.f_0 = arg5;
    l_38.f_0 = arg4;
    l_3c.f_0 = arg3;
    l_40.f_0 = arg2;
    l_44.f_0 = (uintptr_t)(&l_24);
    *out_ecx = (uintptr_t)(&l_24);
    ((XI_AT(-72) M4fRotateByOrder((void *)(*out_ecx), arg5, arg7, arg8, (struct o_10296de0_4 *)(&l_24), arg3, reg_edx, xi_as_f32(arg2), xi_as_f32((uint32_t)arg3), xi_as_f32(arg4), xi_as_f32((uint32_t)arg5), xi_as_f32(arg6), xi_as_f32((uint32_t)arg7), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &reg_edx)), pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    l_48.f_0 = (uintptr_t)(&l_24);
    l_4c.f_0 = arg1;
    M4fRotateByOrder_wrapper_inner_step((struct o_10296ac0_0 *)arg1, (struct o_1027a9f0_0 *)(&l_24), 0u, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu);
    return;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define M4fRotateByOrder_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) M4fRotateByOrder_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
