/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109790 */
#define XI_TYPED
#include "GNString_do_tolower_a_10109790.h"

uint32_t GNString_do_tolower_a(uint32_t pnx_entry, uintptr_t self, struct o_10109790_2 *arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, struct o_10005a40_v6162 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010979a;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010979f;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097a1;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097a9;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097ad;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097b3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097b8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097be;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097c2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097c4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097c8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097e6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097eb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097f0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097f8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101097fc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109803;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010980a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010980e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109810;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109819;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109821;
        default:
            break;
    }
    if (((struct o_10109790_1 *)self)->f_4 == 0)
    {
        eax = ((struct o_10109790_1 *)self)->f_4;
    E_1010979f:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_10109790_1 *)self)->f_4;
    E_1010979a:;
        esi = (uintptr_t)((struct o_10109600_v198 *)eax)->f_4;
    }
E_101097a1:;
    if (esi == 0)
    {
        edx = in_edx;
        goto L_10109821;
    }
E_101097a9:;
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_10109821;
    }
E_101097ad:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        edx = in_edx;
        goto L_10109821;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)esi));
E_101097b3:;
    if (arg1->f_0 == 0u)
    {
        edx = in_edx;
        goto L_10109821;
    }
    edx = in_edx;
    edi = (uintptr_t)arg1;
L_101097b8:;
E_101097b8:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
        goto L_101097e6;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
E_101097be:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_101097f0;
    }
    sf = ((int8_t)ecx) < 0;
E_101097c2:;
    if (sf)
    {
        goto L_101097f8;
    }
E_101097c4:;
    if (((int8_t)eax) < 0)
    {
        goto L_101097f8;
    }
E_101097c8:;
    *out_eax = (uint8_t)eax;
    t1 = XI_CALL_AT(-12, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)((uint8_t)eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_eax = *((uint8_t *)esi);
    t4 = *((uint8_t *)esi);
    t5 = XI_CALL_AT(-16, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)t2, (uintptr_t)t3, 1u, (uintptr_t)t4);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 == t1)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_10109810;
    }
    eax = t5;
    edx = t7;
L_101097e6:;
E_101097e6:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        goto L_101097f0;
    }
E_101097eb:;
    if ((*((uint8_t *)edi)) != 0u)
    {
        goto L_10109821;
    }
L_101097f0:;
E_101097f0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101097f8:;
E_101097f8:;
    if (((uint8_t)ecx) != ((uint8_t)eax))
    {
        goto L_101097e6;
    }
E_101097fc:;
    if (((struct o_1005e290_0 *)esi)->f_1 == 0u)
    {
        goto L_10109821;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
E_10109803:;
    if (((struct o_1003ebf0_v275 *)edi)->f_2 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
        goto L_10109821;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
E_1010980a:;
    if (((uint8_t)ecx) != ((uint8_t)eax))
    {
        goto L_10109821;
    }
E_1010980e:;
    esi = (uint32_t)esi + 1u;
    edi = (uint32_t)edi + 1u;
L_10109810:;
E_10109810:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        edi = (uint32_t)edi + 1u;
        goto L_101097b8;
    }
E_10109819:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10109821:;
E_10109821:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_do_tolower_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) GNString_do_tolower_a(((a0) == 0x1010979au ? 1u : (a0) == 0x1010979fu ? 2u : (a0) == 0x101097a1u ? 3u : (a0) == 0x101097a9u ? 4u : (a0) == 0x101097adu ? 5u : (a0) == 0x101097b3u ? 6u : (a0) == 0x101097b8u ? 7u : (a0) == 0x101097beu ? 8u : (a0) == 0x101097c2u ? 9u : (a0) == 0x101097c4u ? 10u : (a0) == 0x101097c8u ? 11u : (a0) == 0x101097e6u ? 12u : (a0) == 0x101097ebu ? 13u : (a0) == 0x101097f0u ? 14u : (a0) == 0x101097f8u ? 15u : (a0) == 0x101097fcu ? 16u : (a0) == 0x10109803u ? 17u : (a0) == 0x1010980au ? 18u : (a0) == 0x1010980eu ? 19u : (a0) == 0x10109810u ? 20u : (a0) == 0x10109819u ? 21u : (a0) == 0x10109821u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10109790_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_10005a40_v6162 *)(uintptr_t)(a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
