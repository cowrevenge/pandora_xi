/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067c60 */
#define XI_TYPED
#include "script_do_script_value_set_string_b_10067c60.h"
#include "script_value_set_string_100679e0.h"

uintptr_t script_do_script_value_set_string_b(uintptr_t self, struct o_10067c60_1 *arg, uint32_t ebx, uintptr_t *out_edx, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_414 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_414;
    struct o_100013c0_t3 l_410;
    struct o_100013c0_t3 l_40c;
    struct o_100013c0_t3 l_408;
    struct o_100013c0_t3 l_404;
    struct x_menu_conf1 l_400;
#endif
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_404;
    uint32_t loc_408;
    uint32_t loc_40c;
    uint32_t loc_410;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    struct x_menu_conf1 *t2;
    struct o_10001520_v178 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t zf;
    l_404.f_0 = ebx;
    l_408.f_0 = in_ebp;
    l_40c.f_0 = in_esi;
    l_410.f_0 = in_edi;
    eax = ((struct o_10067b70_0 *)self)->f_4;
    ecx = self;
    edx = (uint32_t)((uintptr_t)(&l_400) - ((struct o_10067b70_0 *)self)->f_4);
    loc_404 = ebx;
    loc_408 = in_ebp;
    loc_40c = in_esi;
    loc_410 = in_edi;
L_10067c75:;
    t1 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        loc_404 = l_404.f_0;
        loc_408 = l_408.f_0;
        loc_40c = l_40c.f_0;
        loc_410 = l_410.f_0;
        goto L_10067c75;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    t2 = arg->f_4;
    edi = (uintptr_t)t2;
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
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t3 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)edi - (~((uint32_t)ecx)));
    t4 = (uint32_t)ecx;
    edi = (uintptr_t)(&l_400);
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
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t5 = edi;
    esi = (uintptr_t)t3;
    edi = (uint32_t)t5 - 1u;
    ecx = (~t4) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = (~t4) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    l_414.f_0 = (uintptr_t)(&l_400);
    (XI_AT(-1048) script_value_set_string((struct o_100679e0_0 *)self, (uintptr_t)(&l_400), 0u, reg_edi, (uintptr_t)(&l_400), reg_esi, &reg_ecx, out_edx));
    t6 = (*out_edx);
    edx = t6;
    reg_ebx = l_404.f_0;
    reg_esi = l_40c.f_0;
    reg_edi = l_410.f_0;
    reg_ebp = l_408.f_0;
    *out_edx = edx;
    return self;
}

#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_value_set_string_b(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) script_do_script_value_set_string_b((uintptr_t)(uintptr_t)(a0), (struct o_10067c60_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (a5), (a6), (a7))))
