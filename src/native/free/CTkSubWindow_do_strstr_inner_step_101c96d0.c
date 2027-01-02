/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c96d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkSubWindow_do_strstr_inner_step_101c96d0.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkSubWindow_do_strstr_inner_step(uint32_t pnx_entry, uintptr_t self, struct o_101c96d0_2 *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_sf, uintptr_t machine_ebx, uintptr_t *machine_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t sf;
    uintptr_t *t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c96d9;
        case 2:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c96dd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c96f7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c96fc;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9700;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9707;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9709;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9715;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c971a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c971f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9729;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c972e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9738;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9749;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9751;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9756;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c975a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9766;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c976f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9772;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9776;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9777;
        default:
            break;
    }
    if (arg2 != 0)
    {
        goto L_101c96dd;
    }
E_101c96d9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_101c96dd:;
E_101c96dd:;
    *out_eax = in_eax;
    *out_ecx = self;
    t1 = (get_font_by_index(0u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t2 = (*out_ecx);
    if (arg2->f_0_1 == 0u)
    {
        eax = 0u;
        ebx = arg_0x4;
        goto L_101c976f;
    }
    eax = 0u;
    ecx = ((uint32_t)t2 & 0xffffff00u) | arg2->f_0_1;
    ebx = arg_0x4;
    edi = (uintptr_t)t1;
L_101c96f7:;
E_101c96f7:;
    if (((int16_t)ebx) <= 0)
    {
        sf = ((int16_t)ebx) < 0;
        goto L_101c9772;
    }
E_101c96fc:;
    if (((int32_t)eax) <= 0)
    {
    E_101c9707:;
        edx = 0u;
    }
    else
    {
    E_101c9700:;
        edx = (uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)arg2 - 1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))));
    }
E_101c9709:;
    t3 = *(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t3))) << 0);
    if (((uint8_t)t3) == 0x85u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t3;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t3;
    E_101c9715:;
        if (((uint8_t)edx) != 0x85u)
        {
            goto L_101c9738;
        }
    E_101c971a:;
        if (((uint8_t)ecx) != 0xdau)
        {
            goto L_101c9729;
        }
    E_101c971f:;
        ecx = (uintptr_t)((struct o_n23228 *)(*((uintptr_t *)edi)))->a_0[95];
    L_101c9756:;
    E_101c9756:;
        if (ecx != 0)
        {
        E_101c975a:;
            ebx = ((uint32_t)ebx + (((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_101c96d0_v161 *)ecx)->f_20 - ((struct o_101c96d0_v161 *)ecx)->f_22)))) + 1u;
        }
    }
L_101c9766:;
E_101c9766:;
    if ((*(uint8_t *)((unsigned char *)arg2 + 1 + ((int32_t)((uint32_t)eax)))) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg2 + 1 + ((int32_t)((uint32_t)eax))));
        eax = (uint32_t)eax + 1u;
        goto L_101c96f7;
    }
    eax = (uint32_t)eax + 1u;
L_101c976f:;
E_101c976f:;
    sf = ((int16_t)ebx) < 0;
L_101c9772:;
E_101c9772:;
    if (sf)
    {
    E_101c9776:;
        eax = (uint32_t)eax - 1u;
    }
E_101c9777:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_101c9729:;
E_101c9729:;
    if (((uint8_t)ecx) != 0xc8u)
    {
        goto L_101c9738;
    }
E_101c972e:;
    ecx = (uintptr_t)((struct o_n23228 *)(*((uintptr_t *)edi)))->a_0[96];
    edx = *((uintptr_t *)edi);
    goto L_101c9756;
L_101c9738:;
E_101c9738:;
    if (((int32_t)(((uint8_t)arg_0x4) - 0x20u)) < 0)
    {
        ecx = ((uint8_t)arg_0x4) - 0x20u;
        goto L_101c9766;
    }
    ecx = ((uint8_t)arg_0x4) - 0x20u;
E_101c9749:;
    if (((int32_t)ecx) > 139)
    {
        goto L_101c9766;
    }
E_101c9751:;
    ecx = (uintptr_t)((struct o_n23228 *)(*((uintptr_t *)edi)))->a_0[(int32_t)((uint32_t)ecx)];
    edx = *((uintptr_t *)edi);
    goto L_101c9756;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSubWindow_do_strstr_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) CTkSubWindow_do_strstr_inner_step(((a0) == 0x101c96d9u ? 1u : (a0) == 0x101c96ddu ? 2u : (a0) == 0x101c96f7u ? 3u : (a0) == 0x101c96fcu ? 4u : (a0) == 0x101c9700u ? 5u : (a0) == 0x101c9707u ? 6u : (a0) == 0x101c9709u ? 7u : (a0) == 0x101c9715u ? 8u : (a0) == 0x101c971au ? 9u : (a0) == 0x101c971fu ? 10u : (a0) == 0x101c9729u ? 11u : (a0) == 0x101c972eu ? 12u : (a0) == 0x101c9738u ? 13u : (a0) == 0x101c9749u ? 14u : (a0) == 0x101c9751u ? 15u : (a0) == 0x101c9756u ? 16u : (a0) == 0x101c975au ? 17u : (a0) == 0x101c9766u ? 18u : (a0) == 0x101c976fu ? 19u : (a0) == 0x101c9772u ? 20u : (a0) == 0x101c9776u ? 21u : (a0) == 0x101c9777u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_101c96d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
