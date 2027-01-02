/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067cd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_do_script_value_set_string_10067cd0.h"
#include "script_value_set_string_100679e0.h"

uintptr_t script_do_script_value_set_string(uintptr_t self, uintptr_t param_2, uintptr_t eax, uintptr_t ebp, uintptr_t ebx, uintptr_t ecx, uintptr_t edi, uintptr_t edx, uintptr_t esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_414 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6146 l_414;
    struct o_10005a40_v6732 l_410;
    struct o_10005a40_v6732 l_40c;
    struct o_10005a40_v6732 l_408;
    struct o_10005a40_v6732 l_404;
    struct x_YmMcb l_400;
#endif
    uintptr_t reg_ebp = ebp;
    uintptr_t reg_ebx = ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = edi;
    uintptr_t reg_edx = edx;
    uintptr_t reg_esi = esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t v_eax;
    uintptr_t v_ecx;
    uintptr_t v_edi;
    uint32_t v_edx;
    uintptr_t v_esi;
    uintptr_t loc_404;
    uintptr_t loc_408;
    uintptr_t loc_40c;
    uintptr_t loc_410;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t zf;
    l_404.f_0 = ebx;
    l_408.f_0 = ebp;
    l_40c.f_0 = esi;
    l_410.f_0 = edi;
    v_eax = ((struct o_10067cd0_0 *)self)->f_4;
    v_ecx = self;
    v_edx = (uint32_t)(((uintptr_t)(&l_400) - ((struct o_10067cd0_0 *)self)->f_4) / XI_BY(1, 8) * XI_BY(1, 4));
    loc_404 = ebx;
    loc_408 = ebp;
    loc_40c = esi;
    loc_410 = edi;
L_10067ce5:;
    t1 = ((struct o_10067cd0_v13 *)v_eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)v_eax) + ((int32_t)v_edx) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        v_eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)v_eax) + 1));
        v_ecx = ((uint32_t)v_ecx & 0xffffff00u) | t1;
        loc_404 = l_404.f_0;
        loc_408 = l_408.f_0;
        loc_40c = l_40c.f_0;
        loc_410 = l_410.f_0;
        goto L_10067ce5;
    }
    v_ecx = ((uint32_t)v_ecx & 0xffffff00u) | t1;
    t2 = param_2;
    v_edi = t2;
    v_eax = 0u;
    v_ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)v_ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)v_eax);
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
    t3 = (uint32_t)v_edi - (~((uint32_t)v_ecx));
    t4 = (uint32_t)v_ecx;
    v_edi = (uintptr_t)(&l_400);
    v_ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)v_ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)v_eax);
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
    v_esi = t3;
    v_edi = (uint32_t)t5 - 1u;
    v_ecx = (~t4) >> 2u;
    while ((uint32_t)v_ecx)
    {
        ((struct o_100013c0_t3 *)v_edi)->f_0 = ((struct o_100013c0_t3 *)v_esi)->f_0;
        v_esi = (uint32_t)v_esi + (0u ? (-4) : 4u);
        v_edi = (uint32_t)v_edi + (0u ? (-4) : 4u);
        ecx--;
    }
    l_414.f_0 = (uintptr_t)(&l_400);
    v_ecx = (~t4) & 3u;
    while ((uint32_t)v_ecx)
    {
        *((uint8_t *)v_edi) = (uint8_t)(*((uint8_t *)v_esi));
        v_esi = (uint32_t)v_esi + (0u ? (-1) : 1u);
        v_edi = (uint32_t)v_edi + (0u ? (-1) : 1u);
        ecx--;
    }
    (XI_AT(-1048) script_value_set_string((struct o_100679e0_0 *)self, l_414.f_0, 0u, reg_edi, (uintptr_t)(&l_400), reg_esi, &reg_ecx, &reg_edx));
    reg_ebx = l_404.f_0;
    reg_esi = l_40c.f_0;
    reg_edi = l_410.f_0;
    reg_ebp = l_408.f_0;
    return self;
}

#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_value_set_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a9) script_do_script_value_set_string((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8))))
