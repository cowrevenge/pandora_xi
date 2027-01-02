/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad290 */
#define XI_TYPED
#include "FsPreParser_ctor_101ad290.h"

void FsPreParser_ctor(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ((struct o_101ad290_0 *)param_1)->f_0 = (uintptr_t)c_103378fc;
    eax = (uintptr_t)(g_1037ad24);
    ecx = param_1;
L_101ad2a4:;
    t1 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + param_1 - (uintptr_t)(g_1037ad24) + 8) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_101ad2a4;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    eax = (uintptr_t)(g_1037ad24);
L_101ad2bb:;
    t2 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + param_1 - (uintptr_t)(g_1037ad24) + 136) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t2;
        goto L_101ad2bb;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t2;
    ((struct o_101ad290_0 *)param_1)->f_108 = 2u;
    ((struct o_101ad290_0 *)param_1)->f_10c = 2u;
    ((struct o_101ad290_0 *)param_1)->f_4 = param_2;
    edi = (uintptr_t)(&g_1037ad1c);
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
    ((struct o_101ad290_0 *)param_1)->f_110 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t3 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037ad18);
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
    ((struct o_101ad290_0 *)param_1)->f_111 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t4 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037ad10);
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
    ((struct o_101ad290_0 *)param_1)->f_112 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t5 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037ad0c);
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
    ((struct o_101ad290_0 *)param_1)->f_113 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t6 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1036f9b0);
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
    ((struct o_101ad290_0 *)param_1)->f_114 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t7 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037ad08);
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
    ((struct o_101ad290_0 *)param_1)->f_115 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t8 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037ad00);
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
    ((struct o_101ad290_0 *)param_1)->f_116 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t9 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acfc);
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
    ((struct o_101ad290_0 *)param_1)->f_117 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t10 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acf0);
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
    ((struct o_101ad290_0 *)param_1)->f_118 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t11 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acec);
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
    ((struct o_101ad290_0 *)param_1)->f_119 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t12 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037ace0);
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
    ((struct o_101ad290_0 *)param_1)->f_11a = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t13 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acdc);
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
    ((struct o_101ad290_0 *)param_1)->f_11b = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t14 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acd4);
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
    ((struct o_101ad290_0 *)param_1)->f_11c = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t15 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acd0);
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
    ((struct o_101ad290_0 *)param_1)->f_11d = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t16 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acc4);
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
    ((struct o_101ad290_0 *)param_1)->f_11e = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t17 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acc0);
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
    ((struct o_101ad290_0 *)param_1)->f_11f = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t18 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acb4);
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
    ((struct o_101ad290_0 *)param_1)->f_120 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t19 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1037acb0);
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
    ((struct o_101ad290_0 *)param_1)->f_121 = (uint8_t)((uint8_t)(((uint8_t)((~((uint32_t)ecx)) - 1u)) + 1u));
    t20 = (uint32_t)ecx;
    edi = (uintptr_t)(&g_1034ffb8);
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
            uint8_t b = ((struct o_100f04f0_0 *)edi)->f_0_1;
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
    ((struct o_101ad290_0 *)param_1)->f_122 = (uint8_t)((uint8_t)((~((uint32_t)ecx)) - 1u));
    {
        *out_eax = param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser_ctor(a0, a1, a2) FsPreParser_ctor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
