/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb980 */
#define XI_TYPED
#include "YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive_101eb980.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "draw_string_101c9780.h"

uintptr_t YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive(uintptr_t self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uint32_t l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = ((uint32_t)self & 0xffff0000u) | ((uint16_t)(((struct o_101eb980_0 *)self)->a_0[0].f_5e_2 + 6u));
    t2 = (in_edx & 0xffff0000u) | ((uint16_t)(((struct o_101eb980_0 *)self)->a_0[0].f_5c_2 + 2u));
    *out_ecx = t1;
    *out_edx = t2;
    (XI_AT(-28) YkWndFriendMenuMess_fn_101c9d50(0u, (void *)(*out_ecx), self + 0x14u, t2, 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), 0x6cu, t2, t1, self + 0x14u, 0x80808080u, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = ((uint32_t)t3 & 0xffff0000u) | ((uint16_t)(((struct o_101eb980_0 *)self)->a_0[0].f_5e_2 + 0x12u));
    t6 = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)(((struct o_101eb980_0 *)self)->a_0[0].f_5c_2 + 2u));
    *out_eax = self + 0x28u;
    *out_edx = t6;
    {
        l_18.f_0 = 0x6cu;
        l_14.f_0 = t2;
        l_10.f_0 = t1;
        l_c = (uint32_t)(self + 0x14u);
        l_8.f_0 = 0x80808080u;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = ((XI_AT(-44) draw_string(t6, t5, self + 0x28u, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a12) YkWndFriendMenuMess_YkWndFriendMenuMess_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
