/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067b70 */
#define XI_TYPED
#include "script_eval_logical_expression_inner_step_b_10067b70.h"
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"

uintptr_t script_eval_logical_expression_inner_step_b(uintptr_t self, struct o_10065ee0_0 *arg0, struct o_10067b70_2 *arg1, uintptr_t ebx, uintptr_t edi, uintptr_t esi, uintptr_t saved_ebp, uintptr_t saved_ebx, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_410 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_410;
    struct o_10005a40_v6732 l_40c;
    struct o_10005a40_v6732 l_408;
    struct o_10005a40_v6732 l_404;
    struct x_menu_conf1 l_400;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t v_edi;
    uint32_t edx;
    uintptr_t v_esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    struct x_menu_conf1 *t2;
    struct o_10001520_v178 *t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_10065ee0_0 *t6;
    uint32_t zf;
    eax = ((struct o_10067b70_0 *)self)->f_4;
    ecx = self;
    edx = (uint32_t)((uintptr_t)(&l_400) - ((struct o_10067b70_0 *)self)->f_4);
L_10067b82:;
    t1 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)edx] = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_10067b82;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    l_404.f_0 = ebx;
    l_408.f_0 = esi;
    l_40c.f_0 = edi;
    t2 = arg1->f_4;
    v_edi = (uintptr_t)t2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)v_edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        v_edi = (uint32_t)v_edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t3 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)v_edi - (~((uint32_t)ecx)));
    t4 = (uint32_t)ecx;
    v_edi = (uintptr_t)(&l_400);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)v_edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        v_edi = (uint32_t)v_edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t5 = v_edi;
    v_esi = (uintptr_t)t3;
    v_edi = (uint32_t)t5 - 1u;
    ecx = (~t4) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)v_edi)->f_0 = ((struct o_100013c0_t3 *)v_esi)->f_0;
        v_esi = (uint32_t)v_esi + (0u ? (-4) : 4u);
        v_edi = (uint32_t)v_edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = (~t4) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)v_edi) = (uint8_t)(*((uint8_t *)v_esi));
        v_esi = (uint32_t)v_esi + (0u ? (-1) : 1u);
        v_edi = (uint32_t)v_edi + (0u ? (-1) : 1u);
        ecx--;
    }
    l_410.f_0 = (uintptr_t)(&l_400);
    t6 = arg0;
    (XI_AT(-1044) script_eval_logical_expression_inner_step_a_shared_step((struct o_10067930_0 *)t6, (uintptr_t)(&l_400), 0u, reg_eax, (*out_edi), reg_edx, (*out_esi)));
    v_esi = (uintptr_t)t6;
    *out_ebx = l_404.f_0;
    *out_esi = l_408.f_0;
    *out_edi = l_40c.f_0;
    return v_esi;
}

#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) script_eval_logical_expression_inner_step_b((uintptr_t)(uintptr_t)(a0), (struct o_10065ee0_0 *)(uintptr_t)(a1), (struct o_10067b70_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
