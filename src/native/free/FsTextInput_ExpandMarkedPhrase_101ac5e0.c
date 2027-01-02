/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac5e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_ExpandMarkedPhrase_101ac5e0.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"

uintptr_t FsTextInput_ExpandMarkedPhrase(uint32_t pnx_entry, uintptr_t self, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg1, uintptr_t arg2, struct o_10109000_v5 *arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-972)))
#define l_3c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-968)))
#define l_3c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-964)))
#define l_3c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-960)))
#define l_3bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-956)))
#define l_3b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-952)))
#define l_3b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-948)))
#define l_3b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-944)))
#define l_3ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-940)))
#define l_3a8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-936)))
#define l_3a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-932)))
#define l_39d (*(uint8_t *)(uintptr_t)(xi_my + (-925)))
#define l_39c (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-924)))
#define l_398 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-920)))
#define l_394 (*(uint32_t *)(uintptr_t)(xi_my + (-916)))
#define l_390 (*(struct o_101ac5e0_1 **)(uintptr_t)(xi_my + (-912)))
#define l_38c (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-908)))
#define l_388 (*(struct o_n22020 *)(uintptr_t)(xi_my + (-904)))
#define l_1c4 (*(struct o_n22360 *)(uintptr_t)(xi_my + (-452)))
#else
    struct o_10005a40_v6732 l_3cc;
    struct o_10005a40_v6732 l_3c8;
    struct o_10005a40_v6732 l_3c4;
    struct o_100013c0_t3 l_3c0;
    struct o_10005a40_v6732 l_3bc;
    struct o_10005a40_v6732 l_3b8;
    struct o_10005a40_v6732 l_3b4;
    struct o_10005a40_v6146 l_3b0;
    struct o_10005a40_v6732 l_3ac;
    struct o_10005a40_v6146 l_3a8;
    struct o_10005a40_v6732 l_3a4;
    uint8_t l_39d;
    struct o_10008020_v134 l_39c;
    struct o_100669d0_v1636 l_398;
    uint32_t l_394;
    struct o_101ac5e0_1 *l_390;
    struct o_10004ed0_0 l_38c;
    struct o_n22020 l_388;
    struct o_n22360 l_1c4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_38c;
    uint32_t loc_394;
    uintptr_t loc_398;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10067bf0_v13 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101ac5e0_1 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    struct o_101ac5e0_1 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    struct o_101ac5e0_v285 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3b0.f_0;
            in_esi = l_3ac.f_0;
            in_ebp = l_3a8.f_0;
            in_ebx = l_3a4.f_0;
            *out_ebp = l_3a8.f_0;
            *out_ebx = l_3a4.f_0;
            *out_edi = l_3b0.f_0;
            *out_esi = l_3ac.f_0;
            goto E_101ac5ff;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac616;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac61b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac62b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac66f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac673;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac67b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac683;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac6bd;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac6e4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            goto E_101ac6f4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac6fe;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac70a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac715;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac724;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac72f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac73b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac747;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac75f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac79a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac7db;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac7e1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_101ac80f;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac81c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac826;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac82e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac839;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac845;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac850;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_398 = l_398.f_0_4;
            loc_394 = l_394;
            loc_38c = l_38c.f_0;
            goto E_101ac85c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_3b0.f_0;
            in_esi = l_3ac.f_0;
            in_ebp = l_3a8.f_0;
            in_ebx = l_3a4.f_0;
            *out_ebp = l_3a8.f_0;
            *out_ebx = l_3a4.f_0;
            *out_edi = l_3b0.f_0;
            *out_esi = l_3ac.f_0;
            goto E_101ac88c;
        default:
            break;
    }
    l_3a4.f_0 = in_ebx;
    l_3a8.f_0 = in_ebp;
    l_3ac.f_0 = in_esi;
    l_3b0.f_0 = in_edi;
    l_390 = (struct o_101ac5e0_1 *)self;
    if (arg2 == 0)
    {
        edx = in_edx;
        goto L_101ac88c;
    }
E_101ac5ff:;
    l_3b4.f_0 = 0u;
    l_3b8.f_0 = arg1;
    *out_eax = in_eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = FsTextInput_IsMarkerAt(arg1, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t3;
        goto L_101ac88c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_101ac616:;
    if (((int32_t)arg2) >= 2)
    {
        goto L_101ac62b;
    }
E_101ac61b:;
    *out_ebx = l_3a4.f_0;
    *out_esi = l_3ac.f_0;
    *out_edi = l_3b0.f_0;
    *out_ebp = l_3a8.f_0;
    *out_edx = edx;
    return 0xffffffffu;
L_101ac62b:;
E_101ac62b:;
    t4 = ((struct o_101ac5e0_5 *)arg1)->f_1_1;
    t5 = ((struct o_101ac5e0_5 *)arg1)->f_4;
    *((uint8_t *)((unsigned char *)&l_398.f_0_4 + 2)) = (uint8_t)((struct o_101ac5e0_5 *)arg1)->f_3_1;
    t6 = ((struct o_101ac5e0_1 *)self)->a_0[0].f_3c;
    *((uint8_t *)((unsigned char *)&l_398.f_0_4 + 3)) = (uint8_t)((uint8_t)t5);
    l_38c.f_0 = 0u;
    t7 = t6->f_4;
    l_398.f_0_1 = (uint8_t)((uint8_t)t4);
    l_39c.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_39c.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_39c.f_0_4 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_39c.f_0_4 + 3)) = (uint8_t)0u;
    l_39d = (uint8_t)1u;
    *((uint8_t *)((unsigned char *)&l_398.f_0_4 + 1)) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t4) >= 7u)
    {
        ecx = (uintptr_t)t6;
        goto L_101ac6bd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t4;
    ecx = (uintptr_t)t6;
    edx = (((uint32_t)edx | t5) & 0xffffff00u) | t7;
E_101ac66f:;
    if (((uint8_t)eax) != 6u)
    {
        goto L_101ac6bd;
    }
E_101ac673:;
    if (((int8_t)((struct o_101ac5e0_5 *)arg1)->f_5) < 0)
    {
        goto L_101ac6e4;
    }
    ecx = (uint32_t)((int8_t)((struct o_101ac5e0_5 *)arg1)->f_5);
E_101ac67b:;
    if (((int32_t)ecx) > 450)
    {
        goto L_101ac6e4;
    }
E_101ac683:;
    l_398.f_0_4 = ecx;
    t8 = *((uintptr_t *)arg5);
    l_39d = (uint8_t)0u;
    t9 = ((uint32_t)ecx + (uint32_t)t8) + 7u;
    *((uintptr_t *)arg5) = t9;
    esi = arg1 + 6u;
    edi = (uintptr_t)(&l_1c4);
    ecx = (uint32_t)ecx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_394 = (uint32_t)(((uint32_t)ecx) + 7u);
    ecx = ((uint32_t)ecx) & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    eax = (uint32_t)ecx + 7u;
    edx = ecx;
    loc_38c = 0u;
    loc_398 = ecx;
    loc_394 = (uint32_t)ecx + 7u;
L_101ac6fe:;
E_101ac6fe:;
    if (l_39d == 0u)
    {
        ebp = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_39d;
    E_101ac70a:;
        if (((uint8_t)arg6) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg6);
            ebp = 0u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg6);
        E_101ac715:;
            l_388.f_0 = (uint8_t)0xefu;
            ((uint8_t *)&l_388.p_1)[0] = (uint8_t)0x27u;
            ebp = 2u;
        }
    E_101ac724:;
        if (((uint8_t)arg7) != 0u)
        {
        E_101ac72f:;
            *(uint8_t *)((unsigned char *)&l_388 + ((int32_t)((uint32_t)ebp))) = (uint8_t)0x7fu;
            ((uint8_t *)&l_388.p_1)[(int32_t)((uint32_t)ebp)] = (uint8_t)0x69u;
            ebp = (uint32_t)ebp + 2u;
        }
    }
E_101ac73b:;
    if (((int32_t)loc_398) <= 0)
    {
        eax = loc_398;
        goto L_101ac826;
    }
    ebx = self;
    edi = 0u;
L_101ac747:;
E_101ac747:;
    l_3b4.f_0 = edi;
    l_3b8.f_0 = (uintptr_t)(&l_1c4);
    *out_eax = (uintptr_t)(&l_1c4);
    *out_edx = edx;
    t13 = FsTextInput_IsMarkerAt((uintptr_t)(&l_1c4), edi);
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        edx = t14;
        goto L_101ac80f;
    }
E_101ac75f:;
    l_3b4.f_0 = 0u;
    l_3b8.f_0 = 0u;
    l_3bc.f_0 = (uintptr_t)(&l_38c);
    l_3c0.f_0 = (uint32_t)(0x1c2u - (uint32_t)ebp);
    t15 = (struct o_10067bf0_v13 *)(((unsigned char *)&l_388 + ((int32_t)((uint32_t)ebp))));
    l_3c4.f_0 = (uintptr_t)t15;
    t16 = (uint32_t)arg2 - l_394;
    l_3c8.f_0 = t16;
    t17 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)l_394) * XI_BY(1, 5)));
    l_3cc.f_0 = t17;
    *out_eax = t17;
    *out_edx = t16;
    t18 = l_390;
    {
        l_3c0.f_0 = (uint32_t)(0x1c2u - (uint32_t)ebp);
        t19 = (XI_AT(-976) FsTextInput_ExpandMarkedPhrase(0u, (uintptr_t)t18, (uintptr_t)(&l_38c), 0u, 0u, t17, t16, (struct o_10109000_v5 *)t15, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 != 0)
    {
        eax = t19;
        edx = t21;
        zf = t19 == 0;
        sf = ((int32_t)t19) < 0;
        goto L_101ac7db;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    ebx = (uintptr_t)t15;
    esi = 0x1c2u - (uint32_t)ebp;
E_101ac79a:;
    t22 = (&l_1c4.a_0[2])[(int32_t)((uint32_t)edi)];
    t23 = (&l_1c4.a_0[3])[(int32_t)((uint32_t)edi)];
    t24 = (&l_1c4.a_0[1])[(int32_t)((uint32_t)edi)];
    l_39c.f_0_1 = (uint8_t)((uint8_t)t24);
    t25 = (&l_1c4.a_0[4])[(int32_t)((uint32_t)edi)];
    *((uint8_t *)((unsigned char *)&l_39c.f_0_4 + 2)) = (uint8_t)((uint8_t)t23);
    t26 = l_390;
    *((uint8_t *)((unsigned char *)&l_39c.f_0_4 + 1)) = (uint8_t)((uint8_t)t22);
    *((uint8_t *)((unsigned char *)&l_39c.f_0_4 + 3)) = (uint8_t)((uint8_t)t25);
    l_3b4.f_0 = esi;
    l_3b8.f_0 = ebx;
    t27 = l_39c.f_0_4;
    l_3bc.f_0 = t27;
    t28 = XI_CALL_AT(-944, (uintptr_t)c_101bc100, 0x7u, (uintptr_t)t27, (uintptr_t)t26->a_0[0].f_3c, (uintptr_t)(*out_edx), 3u, (uintptr_t)t27, (uintptr_t)ebx, (uintptr_t)esi);
    eax = t28;
L_101ac7e1:;
E_101ac7e1:;
    t29 = (uint32_t)l_38c.f_0 + l_394;
    l_394 = t29;
    t30 = (uint32_t)(*((uintptr_t *)arg5)) + (uint32_t)l_38c.f_0;
    t31 = (uintptr_t)l_390;
    *((uintptr_t *)arg5) = t30;
    l_38c.f_0 = 0u;
    edx = t30;
    ebx = t31;
    ebp = (uint32_t)eax + (uint32_t)ebp;
    eax = arg5;
    edi = (uint32_t)edi + 6u;
    loc_394 = t29;
    loc_38c = 0u;
L_101ac81c:;
E_101ac81c:;
    if (((int32_t)edi) < ((int32_t)l_398.f_0_4))
    {
        loc_398 = l_398.f_0_4;
        goto L_101ac747;
    }
L_101ac826:;
E_101ac826:;
    if (l_39d != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_39d;
    E_101ac82e:;
        if (((uint8_t)arg7) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg7);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg7);
        E_101ac839:;
            *(uint8_t *)((unsigned char *)&l_388 + ((int32_t)((uint32_t)ebp))) = (uint8_t)0x7fu;
            ((uint8_t *)&l_388.p_1)[(int32_t)((uint32_t)ebp)] = (uint8_t)0x64u;
            ebp = (uint32_t)ebp + 2u;
        }
    E_101ac845:;
        if (((uint8_t)arg6) != 0u)
        {
        E_101ac850:;
            *(uint8_t *)((unsigned char *)&l_388 + ((int32_t)((uint32_t)ebp))) = (uint8_t)0xefu;
            ((uint8_t *)&l_388.p_1)[(int32_t)((uint32_t)ebp)] = (uint8_t)0x28u;
            ebp = (uint32_t)ebp + 2u;
        }
    }
E_101ac85c:;
    esi = (uintptr_t)(&l_388);
    edi = (uintptr_t)arg3;
    ecx = (uint32_t)ebp >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)ebp & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    arg3->a_0[(int32_t)((uint32_t)ebp)] = (uint8_t)0u;
    *out_ebx = l_3a4.f_0;
    *out_esi = l_3ac.f_0;
    *out_edi = l_3b0.f_0;
    *out_ebp = l_3a8.f_0;
    *out_edx = ebp;
    return ebp;
L_101ac6bd:;
E_101ac6bd:;
    l_3b4.f_0 = 0x1c2u;
    l_3b8.f_0 = (uintptr_t)(&l_1c4);
    t10 = l_398.f_0_4;
    l_3bc.f_0 = t10;
    l_394 = 6u;
    *out_edx = t10;
    t11 = XI_CALL_AT(-944, (uintptr_t)c_101bc100, 0x7u, (uintptr_t)(&l_1c4), (uintptr_t)ecx, (uintptr_t)(*out_edx), 3u, (uintptr_t)t10, (uintptr_t)(&l_1c4), (uintptr_t)0x1c2u);
    t12 = (*out_edx);
    l_398.f_0_4 = t11;
    if (((int32_t)t11) >= 0)
    {
        edx = t12;
        loc_398 = t11;
        goto L_101ac6f4;
    }
    eax = t11;
    edx = t12;
L_101ac6e4:;
E_101ac6e4:;
    *out_ebx = l_3a4.f_0;
    *out_esi = l_3ac.f_0;
    *out_edi = l_3b0.f_0;
    *out_ebp = l_3a8.f_0;
    *out_edx = edx;
    return 0xffffffffu;
L_101ac6f4:;
E_101ac6f4:;
    *((uintptr_t *)arg5) = (uint32_t)((uint32_t)(*((uintptr_t *)arg5)) + 6u);
    eax = arg5;
    loc_38c = l_38c.f_0;
    loc_394 = 6u;
    goto L_101ac6fe;
L_101ac7db:;
E_101ac7db:;
    if (zf || sf)
    {
        goto L_101ac6e4;
    }
    goto L_101ac7e1;
L_101ac80f:;
E_101ac80f:;
    t32 = l_1c4.a_0[(int32_t)((uint32_t)edi)];
    *(uint8_t *)((unsigned char *)&l_388 + ((int32_t)((uint32_t)ebp))) = (uint8_t)((uint8_t)t32);
    edx = ((uint32_t)edx & 0xffffff00u) | t32;
    ebp = (uint32_t)ebp + 1u;
    edi = (uint32_t)edi + 1u;
    loc_394 = l_394;
    loc_38c = l_38c.f_0;
    goto L_101ac81c;
L_101ac88c:;
E_101ac88c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef l_1c4
#undef l_388
#undef l_38c
#undef l_390
#undef l_394
#undef l_398
#undef l_39c
#undef l_39d
#undef l_3a4
#undef l_3a8
#undef l_3ac
#undef l_3b0
#undef l_3b4
#undef l_3b8
#undef l_3bc
#undef l_3c0
#undef l_3c4
#undef l_3c8
#undef l_3cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_ExpandMarkedPhrase(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a21) FsTextInput_ExpandMarkedPhrase(((a0) == 0x101ac5ffu ? 1u : (a0) == 0x101ac616u ? 2u : (a0) == 0x101ac61bu ? 3u : (a0) == 0x101ac62bu ? 4u : (a0) == 0x101ac66fu ? 5u : (a0) == 0x101ac673u ? 6u : (a0) == 0x101ac67bu ? 7u : (a0) == 0x101ac683u ? 8u : (a0) == 0x101ac6bdu ? 9u : (a0) == 0x101ac6e4u ? 10u : (a0) == 0x101ac6f4u ? 11u : (a0) == 0x101ac6feu ? 12u : (a0) == 0x101ac70au ? 13u : (a0) == 0x101ac715u ? 14u : (a0) == 0x101ac724u ? 15u : (a0) == 0x101ac72fu ? 16u : (a0) == 0x101ac73bu ? 17u : (a0) == 0x101ac747u ? 18u : (a0) == 0x101ac75fu ? 19u : (a0) == 0x101ac79au ? 20u : (a0) == 0x101ac7dbu ? 21u : (a0) == 0x101ac7e1u ? 22u : (a0) == 0x101ac80fu ? 23u : (a0) == 0x101ac81cu ? 24u : (a0) == 0x101ac826u ? 25u : (a0) == 0x101ac82eu ? 26u : (a0) == 0x101ac839u ? 27u : (a0) == 0x101ac845u ? 28u : (a0) == 0x101ac850u ? 29u : (a0) == 0x101ac85cu ? 30u : (a0) == 0x101ac88cu ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10109000_v5 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
