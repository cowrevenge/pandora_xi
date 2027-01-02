/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101527a0 */
#define XI_TYPED
#include "CTkTradeSubA_OnDrawPrimitive_step_font_print_string_101527a0.h"
#include "font_print_string_1011be10.h"

void CTkTradeSubA_OnDrawPrimitive_step_font_print_string(struct o_101527a0_0 *self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007eb60_v100 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1007eb60_v100 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t zf;
    l_c.f_0 = in_edi;
    edi = (uintptr_t)(&self->p_14);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~ecx) != 1u)
    {
        l_8.f_0 = eax;
        *(&l_8.f_4) = 0x1d0u;
        t1 = *((uintptr_t *)&g_104e1958.a_0[0].p_238);
        ((struct o_100108b0_v159 *)t1)->f_64 = 0x80808080u;
        ((struct o_100108b0_v159 *)t1)->f_48 = 0x80808080u;
        ((struct o_100108b0_v159 *)t1)->f_2c = 0x80808080u;
        ((struct o_100108b0_v159 *)t1)->f_10 = 0x80808080u;
        l_c.f_0 = (uintptr_t)(&l_8);
        l_10.f_0 = (uintptr_t)(&self->p_14);
        (XI_AT(-20) font_print_string(0u, (struct o_100108b0_v159 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_238)), (struct x_menu_conf1 *)(&self->p_14), (uintptr_t)(&l_8), cf, in_df, in_ebp, in_ebx, edi, in_esi, of, pf, sf, zf, in_ebx, edi, (struct o_100108b0_v159 *)in_esi, (uintptr_t)(&l_8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    }
    return;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTradeSubA_OnDrawPrimitive_step_font_print_string(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) CTkTradeSubA_OnDrawPrimitive_step_font_print_string((struct o_101527a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
