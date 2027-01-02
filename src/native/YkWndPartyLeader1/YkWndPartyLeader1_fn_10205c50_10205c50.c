/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205c50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10205c50_10205c50.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "config_get_value_10193850.h"

uintptr_t YkWndPartyLeader1_fn_10205c50(struct o_10205c50_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    t1 = (uint32_t)self->a_0[0].f_14_4 + 1u;
    l_1c.f_0 = t1;
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    ((XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8_4, 1u, (uintptr_t)(&l_8), t1, 1u, in_ebx, 0u, (*out_edx), out_edx)), 0u);
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    *out_edx = 0u;
    t2 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    t3 = (XI_AT(-40) YmMenuShape_Draw(0u, t2, 0u, 0u, 0u, 0x80808080u, 0u, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_14.f_0 = 0xc7u;
    *out_edx = t5;
    t6 = (config_get_value(0xc7u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t7 = (*out_edx);
    self->a_0[0].f_14_4 = t6;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10205c50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndPartyLeader1_fn_10205c50((struct o_10205c50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
