/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d090 */
#define XI_TYPED
#include "KaHelpMes_do_strncmp_1011d090.h"
#include "fn_10312980_10312980.h"

uint32_t KaHelpMes_do_strncmp(uint32_t arg1, uintptr_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint16_t *)(uintptr_t)(xi_my + (-64)))
#define l_3e (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-62)))
#define l_3a (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-58)))
#define l_36 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-54)))
#define l_32 (*(uint16_t *)(uintptr_t)(xi_my + (-50)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint16_t *)(uintptr_t)(xi_my + (-32)))
#define l_1e (*(uint8_t *)(uintptr_t)(xi_my + (-30)))
#define l_1d (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-29)))
#define l_19 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-25)))
#define l_15 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-21)))
#define l_11 (*(uint8_t *)(uintptr_t)(xi_my + (-17)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#define l_f (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-15)))
#define l_b (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-11)))
#define l_7 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-7)))
#define l_3 (*(uint16_t *)(uintptr_t)(xi_my + (-3)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#else
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    uint16_t l_40;
    struct o_100013c0_t3 l_3e;
    struct o_100013c0_t3 l_3a;
    struct o_100013c0_t3 l_36;
    uint16_t l_32;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    uint16_t l_20;
    uint8_t l_1e;
    struct o_100013c0_t3 l_1d;
    struct o_100013c0_t3 l_19;
    struct o_100013c0_t3 l_15;
    uint8_t l_11;
    uint8_t l_10;
    struct o_100013c0_t3 l_f;
    struct o_100013c0_t3 l_b;
    struct o_100013c0_t3 l_7;
    uint16_t l_3;
    uint8_t l_1;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10004f10_18 *t9;
    uint32_t zf;
    t1 = g_1036c9a4.f_0;
    l_40 = (uint16_t)g_1034f2b8.f_0_2;
    l_3e.f_0 = 0u;
    l_30.f_0 = t1;
    t2 = g_1036c9a2;
    l_3a.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_1e = (uint8_t)((uint8_t)t2);
    l_36.f_0 = 0u;
    l_28.f_0 = 0u;
    l_32 = (uint16_t)0u;
    t3 = g_1036c9a0;
    l_f.f_0 = 0u;
    l_24.f_0 = 0u;
    l_1d.f_0 = 0u;
    l_b.f_0 = 0u;
    l_20 = (uint16_t)((uint16_t)t3);
    l_44.f_0 = in_ebx;
    t4 = g_103d3c84.f_0_1;
    l_19.f_0 = 0u;
    l_7.f_0 = 0u;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    l_15.f_0 = 0u;
    l_10 = (uint8_t)((uint8_t)t4);
    l_3 = (uint16_t)0u;
    l_11 = (uint8_t)0u;
    l_1 = (uint8_t)0u;
    edi = (uintptr_t)(&l_40);
    eax = 0u;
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
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_1011d15f;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    edx = (uintptr_t)(&l_40);
    esi = (uintptr_t)(&l_40);
L_1011d12d:;
    edi = (uintptr_t)((struct x_menu_conf1 *)edx);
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
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t5 = (~((uint32_t)ecx)) - 1u;
    l_50.f_0 = t5;
    l_54.f_0 = (uintptr_t)((struct x_menu_conf1 *)edx);
    l_58.f_0 = (uint32_t)(arg1 - (uint32_t)t5);
    *out_eax = arg1 - (uint32_t)t5;
    *out_ecx = t5;
    *out_edx = (uintptr_t)((struct x_menu_conf1 *)edx);
    t6 = fn_10312980((struct x_menu_conf1 *)XI_NARROW(arg1 - (uint32_t)t5), (void *)((struct x_menu_conf1 *)edx), t5, in_df);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        eax = t6;
        edx = t8;
        goto L_1011d198;
    }
    ecx = t7;
    edi = (uint32_t)esi + 0x10u;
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
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) != 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = (uint32_t)esi + 0x10u;
        esi = (uint32_t)esi + 0x10u;
        goto L_1011d12d;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
L_1011d15f:;
    edi = (uintptr_t)(&g_10353e04);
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
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t9 = (struct o_10004f10_18 *)XI_NARROW(arg1 - ((~((uint32_t)ecx)) - 1u));
    esi = (uintptr_t)t9;
    edi = (uintptr_t)(&g_10353e04);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = (uintptr_t)t9;
        edx = 0u;
    }
    else
    {
        eax = (uintptr_t)t9;
        edx = ((-cf) + 1u) - cf;
    }
    if (((uint32_t)edx) != 0u)
    {
        goto L_1011d1a1;
    }
    if (((int8_t)((struct o_1005e290_0 *)eax)->f_1) >= 48)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        goto L_1011d1a1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    if (((int8_t)eax) <= 57)
    {
        goto L_1011d1a1;
    }
L_1011d198:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1011d1a1:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_1
#undef l_10
#undef l_11
#undef l_15
#undef l_19
#undef l_1d
#undef l_1e
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_3
#undef l_30
#undef l_32
#undef l_36
#undef l_3a
#undef l_3e
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_7
#undef l_b
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_do_strncmp(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) KaHelpMes_do_strncmp((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
