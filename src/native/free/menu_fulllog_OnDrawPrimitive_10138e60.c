/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138e60 */
#define XI_TYPED
#include "menu_fulllog_OnDrawPrimitive_10138e60.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

uint32_t menu_fulllog_OnDrawPrimitive(struct o_10138e60_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10008020_v122 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edx;
    struct o_1012bf60_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    if (self->f_458 == 0u)
    {
        eax = 0u;
        edx = (in_edx & 0xffffff00u) | self->f_458;
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | self->f_458;
        t1 = self->f_8;
        l_8.f_0_2 = (uint16_t)0u;
        ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        l_10.f_0 = (uintptr_t)(&l_8);
        t2 = (XI_AT(-20) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        l_10.f_0 = 0x80808080u;
        l_14.f_0 = (uintptr_t)(&self->f_458);
        t3 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 6u;
        l_18.f_0 = t3;
        t4 = l_8.f_0_4 + 4u;
        l_1c.f_0 = t4;
        l_20.f_0 = 0x64u;
        *out_edx = t4;
        t5 = (uint32_t)(XI_AT(-36) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->f_458), t4, 0u, 0u, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_eax, 0x64u, t4, t3, (uintptr_t)(&self->f_458), 0x80808080u, out_ecx, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fulllog_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) menu_fulllog_OnDrawPrimitive((struct o_10138e60_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
