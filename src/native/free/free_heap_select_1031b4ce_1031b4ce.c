/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b4ce */
#define XI_TYPED
#include "free_heap_select_1031b4ce_1031b4ce.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_10312980_10312980.h"
#include "fn_10313979_10313979.h"
#include "fn_10315210_10315210.h"
#include "free_GetLinkerVersion_1031b4a1_1031b4a1.h"

uintptr_t free_heap_select_1031b4ce(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4672)))
#define l_123c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4668)))
#define l_1238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4664)))
#define l_1234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4660)))
#define l_1230 (*(struct o_n22904 *)(uintptr_t)(xi_my + (-4656)))
#define l_1a0 (*(struct o_n22905 *)(uintptr_t)(xi_my + (-416)))
#define l_9c (*(struct o_n22903 *)(uintptr_t)(xi_my + (-156)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1240;
    struct o_10005a40_v6732 l_123c;
    struct o_10005a40_v6732 l_1238;
    struct o_10005a40_v6732 l_1234;
    struct o_n22904 l_1230;
    struct o_n22905 l_1a0;
    struct o_n22903 l_9c;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_1234;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_10004f10_18 *t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = l_1234.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1234.f_0;
            goto E_1031b4f7;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = l_1234.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1234.f_0;
            goto E_1031b500;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = l_1234.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1234.f_0;
            goto E_1031b509;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = l_1234.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1234.f_0;
            goto E_1031b511;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b530;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b540;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b546;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b54a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b54e;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b553;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b56d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b575;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b596;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b59c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5a0;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5a4;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5a9;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5be;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5c2;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5d0;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5d7;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5dc;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5e0;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5e1;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5e5;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5f6;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b5fb;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1031b600;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            loc_1234 = l_1234.f_0;
            loc_4 = l_4.f_0;
            goto E_1031b613;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_1234.f_0 = in_ebx;
    l_1238.f_0 = (uintptr_t)(&l_9c);
    l_9c.f_0 = 0x94u;
    *out_eax = (uintptr_t)(&l_9c);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4660, (uintptr_t)g_103291a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_9c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        goto L_1031b511;
    }
    ecx = t2;
    edx = t3;
E_1031b4f7:;
    if ((*((uint32_t *)&l_9c.p_10)) != 2u)
    {
        goto L_1031b511;
    }
E_1031b500:;
    if ((*((uint32_t *)&l_9c.p_4)) < 5u)
    {
        goto L_1031b511;
    }
E_1031b509:;
    l_1238.f_0 = 1u;
    eax = 1u;
    loc_4 = in_ebp;
    loc_1234 = in_ebx;
L_1031b613:;
E_1031b613:;
    *out_ebx = loc_1234;
    *out_ebp = loc_4;
    return eax;
L_1031b511:;
E_1031b511:;
    l_1238.f_0 = 0x1090u;
    l_123c.f_0 = (uintptr_t)(&l_1230);
    l_1240.f_0 = (uintptr_t)(&g_1034a3e8);
    *out_eax = (uintptr_t)(&l_1230);
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-4660, (uintptr_t)g_103290c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&g_1034a3e8), (uintptr_t)(&l_1230), (uintptr_t)0x1090u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        ecx = t5;
        edx = t6;
        goto L_1031b600;
    }
    eax = t4;
    edx = t6;
E_1031b530:;
    if (l_1230.f_0_1 == 0u)
    {
        ecx = (uintptr_t)(&l_1230);
        goto L_1031b553;
    }
    ecx = (uintptr_t)(&l_1230);
L_1031b540:;
E_1031b540:;
    if (((int8_t)(*((uint8_t *)ecx))) < 97)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
    E_1031b546:;
        if (((int8_t)eax) <= 122)
        {
        E_1031b54a:;
            *((uint8_t *)ecx) = (uint8_t)((uint8_t)(((uint8_t)eax) - 0x20u));
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x20u));
        }
    }
E_1031b54e:;
    if (((struct o_10004f10_v370 *)ecx)[1].f_0 != 0u)
    {
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
        goto L_1031b540;
    }
    ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
L_1031b553:;
E_1031b553:;
    l_1238.f_0 = 0x16u;
    l_123c.f_0 = (uintptr_t)(&l_1230);
    l_1240.f_0 = (uintptr_t)(&g_1034a3d0);
    *out_eax = (uintptr_t)(&l_1230);
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (uint32_t)fn_10312980((struct x_menu_conf1 *)(&g_1034a3d0), (void *)(&l_1230), 0x16u, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        ecx = t8;
        edx = t9;
    E_1031b575:;
        l_1238.f_0 = 0x104u;
        l_123c.f_0 = (uintptr_t)(&l_1a0);
        l_1240.f_0 = 0u;
        *out_eax = (uintptr_t)(&l_1a0);
        *out_edx = edx;
        t10 = XI_CALL_AT(-4660, (uintptr_t)g_10329150, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)(&l_1a0), (uintptr_t)0x104u);
        t11 = (*out_edx);
        if (l_1a0.f_0 == 0u)
        {
            ecx = (uintptr_t)(&l_1a0);
            edx = t11;
            goto L_1031b5a9;
        }
        eax = t10;
        ecx = (uintptr_t)(&l_1a0);
        edx = t11;
    L_1031b596:;
    E_1031b596:;
        if (((int8_t)(*((uint8_t *)ecx))) < 97)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
        E_1031b59c:;
            if (((int8_t)eax) <= 122)
            {
            E_1031b5a0:;
                *((uint8_t *)ecx) = (uint8_t)((uint8_t)(((uint8_t)eax) - 0x20u));
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x20u));
            }
        }
    E_1031b5a4:;
        if (((struct o_10004f10_v370 *)ecx)[1].f_0 != 0u)
        {
            ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
            goto L_1031b596;
        }
        ecx = (uintptr_t)((((struct o_10004f10_v370 *)ecx) + (1)));
    L_1031b5a9:;
    E_1031b5a9:;
        l_1238.f_0 = (uintptr_t)(&l_1a0);
        l_123c.f_0 = (uintptr_t)(&l_1230);
        {
            l_1234.f_0 = l_1234.f_0;
            l_1230.f_0_4 = l_1230.f_0_4;
            ((struct o_100013c0_t3 *)&l_1230.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1230.p_4)->f_0;
            ((struct o_100013c0_t3 *)&l_1230.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1230.p_8)->f_0;
            ((struct o_100013c0_t3 *)&l_1230.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_1230.p_c)->f_0;
            t12 = (uint32_t)(XI_AT(-4672) fn_10311ef0(0u, (struct x_menu_conf1 *)(&l_1230), (struct o_101cf110_v258 *)(&l_1a0), (uintptr_t)(&l_1230), (struct x_menu_conf1 *)reg_edi, edx, (struct x_menu_conf1 *)reg_esi, (uintptr_t)(&l_1230), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (*out_edx);
        eax = t12;
        ecx = (uintptr_t)(&l_1a0);
        edx = t13;
    }
    else
    {
        ecx = t8;
        edx = t9;
    E_1031b56d:;
        eax = (uintptr_t)(&l_1230);
    }
E_1031b5be:;
    if (eax == 0)
    {
        goto L_1031b600;
    }
E_1031b5c2:;
    l_1238.f_0 = 0x2cu;
    l_123c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1234.f_0 = l_1234.f_0;
        t14 = ((struct o_10004f10_18 *)(XI_AT(-4672) fn_10315210(0u, ecx, eax, 0x2cu, (*out_eax), (*out_ebx), reg_esi, (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t15 = (uint32_t)(*out_edx);
    if (t14 == 0)
    {
        ecx = 0x2cu;
        edx = t15;
        goto L_1031b600;
    }
    eax = (uintptr_t)t14;
    edx = t15;
E_1031b5d0:;
    if (((struct o_1031b4ce_v182 *)eax)->f_1 == 0u)
    {
        ecx = (uintptr_t)(&((struct o_1031b4ce_v182 *)eax)->f_1);
        eax = (uintptr_t)(&((struct o_1031b4ce_v182 *)eax)->f_1);
        goto L_1031b5e5;
    }
    ecx = (uintptr_t)(&((struct o_1031b4ce_v182 *)eax)->f_1);
    eax = (uintptr_t)(&((struct o_1031b4ce_v182 *)eax)->f_1);
L_1031b5d7:;
E_1031b5d7:;
    if ((*((uint8_t *)ecx)) != 0x3bu)
    {
    E_1031b5e0:;
        ecx = (uint32_t)ecx + 1u;
    }
    else
    {
    E_1031b5dc:;
        *((uint8_t *)ecx) = (uint8_t)0u;
    }
E_1031b5e1:;
    if ((*((uint8_t *)ecx)) != 0u)
    {
        goto L_1031b5d7;
    }
L_1031b5e5:;
E_1031b5e5:;
    l_1238.f_0 = 0xau;
    l_123c.f_0 = 0u;
    l_1240.f_0 = eax;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1234.f_0 = l_1234.f_0;
        l_1230.f_0_4 = l_1230.f_0_4;
        ((struct o_100013c0_t3 *)&l_1230.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1230.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_1230.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_1230.p_8)->f_0;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t16 = ((XI_AT(-4676) fn_10313979(eax, 0u, 0xau, (*out_ebx), reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    if (t16 == 2u)
    {
        eax = t16;
        loc_4 = l_4.f_0;
        loc_1234 = l_1234.f_0;
        goto L_1031b613;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
E_1031b5f6:;
    if (eax == 3u)
    {
        loc_4 = l_4.f_0;
        loc_1234 = l_1234.f_0;
        goto L_1031b613;
    }
E_1031b5fb:;
    if (eax == 1u)
    {
        loc_4 = l_4.f_0;
        loc_1234 = l_1234.f_0;
        goto L_1031b613;
    }
L_1031b600:;
E_1031b600:;
    l_1238.f_0 = (uintptr_t)(((uint8_t *)&l_9c.p_94));
    *out_eax = (uintptr_t)(((uint8_t *)&l_9c.p_94));
    {
        l_1234.f_0 = l_1234.f_0;
        l_1230.f_0_4 = l_1230.f_0_4;
        *out_ecx = ecx;
        t19 = (uint32_t)(XI_AT(-4668) free_GetLinkerVersion_1031b4a1(0u, (struct o_1031b4a1_1 *)(((uint8_t *)&l_9c.p_94)), (struct x_YmKeyFrame *)(*out_eax), reg_esi, out_ecx, &pnx_callee_esi));
    }
    eax = (-((*((uint8_t *)&l_9c.p_94)) < 6u)) + 3u;
    loc_4 = l_4.f_0;
    loc_1234 = l_1234.f_0;
    goto L_1031b613;
    return 0u;
}

#undef l_1230
#undef l_1234
#undef l_1238
#undef l_123c
#undef l_1240
#undef l_1a0
#undef l_4
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_heap_select_1031b4ce(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) free_heap_select_1031b4ce(((a0) == 0x1031b4f7u ? 1u : (a0) == 0x1031b500u ? 2u : (a0) == 0x1031b509u ? 3u : (a0) == 0x1031b511u ? 4u : (a0) == 0x1031b530u ? 5u : (a0) == 0x1031b540u ? 6u : (a0) == 0x1031b546u ? 7u : (a0) == 0x1031b54au ? 8u : (a0) == 0x1031b54eu ? 9u : (a0) == 0x1031b553u ? 10u : (a0) == 0x1031b56du ? 11u : (a0) == 0x1031b575u ? 12u : (a0) == 0x1031b596u ? 13u : (a0) == 0x1031b59cu ? 14u : (a0) == 0x1031b5a0u ? 15u : (a0) == 0x1031b5a4u ? 16u : (a0) == 0x1031b5a9u ? 17u : (a0) == 0x1031b5beu ? 18u : (a0) == 0x1031b5c2u ? 19u : (a0) == 0x1031b5d0u ? 20u : (a0) == 0x1031b5d7u ? 21u : (a0) == 0x1031b5dcu ? 22u : (a0) == 0x1031b5e0u ? 23u : (a0) == 0x1031b5e1u ? 24u : (a0) == 0x1031b5e5u ? 25u : (a0) == 0x1031b5f6u ? 26u : (a0) == 0x1031b5fbu ? 27u : (a0) == 0x1031b600u ? 28u : (a0) == 0x1031b613u ? 29u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
