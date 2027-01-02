/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160760 */
#define XI_TYPED
#include "CTkMenuMng_make_menu_key_10160760.h"
#include "fn_10312090_10312090.h"

uintptr_t CTkMenuMng_make_menu_key(struct o_101606d0_0 *self, struct o_10160760_1 *arg1, struct o_10067de0_1 *arg2, uint32_t in_df, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    if (arg2->f_0 != 0x20u)
    {
        edx = (uintptr_t)arg2;
        goto L_10160777;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg2->f_0;
    edx = (uintptr_t)arg2;
L_1016076f:;
    if (((struct o_10004f10_v370 *)edx)[1].f_0 == 0x20u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
        edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
        goto L_1016076f;
    }
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
L_10160777:;
    arg1->f_0 = 0x20202020u;
    arg1->f_4 = 0x20202020u;
    arg1->f_8 = 0x20202020u;
    arg1->f_c = 0x20202020u;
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
    if (((int32_t)((~((uint32_t)ecx)) - 1u)) <= 8)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_101607ad;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    if (((int32_t)((uint32_t)ecx)) >= 32)
    {
        goto L_101607a8;
    }
    loc_10 = (uint32_t)ecx;
    loc_14 = (uintptr_t)((struct x_menu_conf1 *)edx);
    loc_18 = (uintptr_t)arg1;
L_101607c2:;
    fn_10312090((struct o_10001520_v178 *)loc_18, loc_14, loc_10, eax, (*out_edx), out_edx);
L_101607ca:;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    arg1->f_18 = 0u;
    arg1->f_1c = 0u;
    if (self->f_b5 != 0u)
    {
        eax = ((uint32_t)((uintptr_t)(&arg1->f_10) & 0xffffff00u)) | self->f_b5;
        goto L_10160886;
    }
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&g_10376364);
    ecx = 0x11u;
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
    if (!zf)
    {
        goto L_10160811;
    }
    eax = (uintptr_t)(g_10376350);
L_10160801:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_10376350)) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t2;
        goto L_10160801;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_101607a8:;
    if (((int32_t)((uint32_t)ecx)) > 8)
    {
        goto L_101607ca;
    }
L_101607ad:;
    arg1->f_0 = g_10376378;
    t1 = g_1037637c;
    arg1->f_4 = t1;
    eax = t1;
    loc_10 = (uint32_t)ecx;
    ecx = (uintptr_t)(&arg1->f_8);
    loc_14 = (uintptr_t)((struct x_menu_conf1 *)edx);
    loc_18 = (uintptr_t)(&arg1->f_8);
    goto L_101607c2;
L_10160811:;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&g_1037633c);
    ecx = 0x11u;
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
    if (!zf)
    {
        goto L_1016083a;
    }
    eax = (uintptr_t)(g_10376328);
L_1016082a:;
    t3 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_10376328)) = (uint8_t)((uint8_t)t3);
    if (((uint8_t)t3) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t3;
        goto L_1016082a;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_1016083a:;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&g_10376314);
    ecx = 0x11u;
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
    if (!zf)
    {
        goto L_10160863;
    }
    eax = (uintptr_t)(g_10376300);
L_10160853:;
    t4 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_10376300)) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t4;
        goto L_10160853;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_10160863:;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&g_103762ec);
    ecx = 0x11u;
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
    if (!zf)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)(g_103762d8);
    L_1016087c:;
        t5 = *((uint8_t *)eax);
        *(uint8_t *)((uintptr_t)arg1 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_103762d8)) = (uint8_t)((uint8_t)t5);
        if (((uint8_t)t5) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = (((uint32_t)ecx) & 0xffffff00u) | t5;
            goto L_1016087c;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
    }
L_10160886:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_make_menu_key(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTkMenuMng_make_menu_key((struct o_101606d0_0 *)(uintptr_t)(a0), (struct o_10160760_1 *)(uintptr_t)(a1), (struct o_10067de0_1 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
