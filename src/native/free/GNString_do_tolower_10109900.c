/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109900 */
#define XI_TYPED
#include "GNString_do_tolower_10109900.h"

uint32_t GNString_do_tolower(uint32_t pnx_entry, uintptr_t self, struct o_10109790_2 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, struct o_10004f10_18 *machine_ebx, struct o_10005a40_v6162 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_4;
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
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010990c;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109911;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109913;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010991b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109925;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010992f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109935;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010993b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109941;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109943;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109947;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109965;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010996a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010996f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109974;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010997b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109985;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109991;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10109995;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010999c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101099a3;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101099a7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101099a9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101099b2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101099bf;
        default:
            break;
    }
    if (((struct o_10109790_1 *)self)->f_4 == 0)
    {
        eax = ((struct o_10109790_1 *)self)->f_4;
    E_10109911:;
        ebx = 0u;
    }
    else
    {
        eax = ((struct o_10109790_1 *)self)->f_4;
    E_1010990c:;
        ebx = (uintptr_t)((struct o_10109600_v198 *)eax)->f_4;
    }
E_10109913:;
    ecx = self;
    edx = in_edx;
    loc_4 = 0u;
L_1010991b:;
E_1010991b:;
    if ((*((uint8_t *)ebx)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
        goto L_101099bf;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
E_10109925:;
    if (((uint8_t)eax) != arg1->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_0;
        goto L_1010996f;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_0;
E_1010992f:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1010996f;
    }
    esi = (uintptr_t)((struct o_10004f10_18 *)ebx);
    edi = (uintptr_t)arg1;
L_10109935:;
E_10109935:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)edi));
        goto L_10109965;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)edi));
E_1010993b:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        goto L_101099b2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
    sf = ((int8_t)(*((uint8_t *)esi))) < 0;
E_10109941:;
    if (sf)
    {
        goto L_10109991;
    }
E_10109943:;
    if (((int8_t)ecx) < 0)
    {
        goto L_10109991;
    }
E_10109947:;
    *out_eax = (uint8_t)eax;
    t1 = XI_CALL_AT(-20, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)((uint8_t)eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_eax = *((uint8_t *)edi);
    t4 = *((uint8_t *)edi);
    t5 = XI_CALL_AT(-24, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)t2, (uintptr_t)t3, 1u, (uintptr_t)t4);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t1 == t5)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101099a9;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
L_10109965:;
E_10109965:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        goto L_101099b2;
    }
E_1010996a:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        goto L_101099b2;
    }
L_1010996f:;
E_1010996f:;
    if (((int8_t)(*((uint8_t *)ebx))) < 0)
    {
    E_10109974:;
        if (((struct o_1005e290_0 *)ebx)->f_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)ebx)->f_1;
        }
        else
        {
        E_1010997b:;
            eax = loc_4 + 1u;
            ebx = (uint32_t)ebx + 1u;
            loc_4 = loc_4 + 1u;
        }
    }
E_10109985:;
    edx = loc_4 + 1u;
    ebx = (uint32_t)ebx + 1u;
    loc_4 = loc_4 + 1u;
    goto L_1010991b;
L_10109991:;
E_10109991:;
    if (((uint8_t)eax) != ((uint8_t)ecx))
    {
        goto L_10109965;
    }
E_10109995:;
    if (((struct o_1005e290_0 *)esi)->f_1 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
        goto L_1010996f;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
E_1010999c:;
    if (((struct o_1003ebf0_v275 *)edi)->f_2 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
        goto L_1010996f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
E_101099a3:;
    if (((uint8_t)ecx) != ((uint8_t)eax))
    {
        goto L_1010996f;
    }
E_101099a7:;
    esi = (uint32_t)esi + 1u;
    edi = (uint32_t)edi + 1u;
L_101099a9:;
E_101099a9:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        edi = (uint32_t)edi + 1u;
        goto L_10109935;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
L_101099b2:;
E_101099b2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)loc_4);
L_101099bf:;
E_101099bf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)eax | 0xffffu));
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_do_tolower(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) GNString_do_tolower(((a0) == 0x1010990cu ? 1u : (a0) == 0x10109911u ? 2u : (a0) == 0x10109913u ? 3u : (a0) == 0x1010991bu ? 4u : (a0) == 0x10109925u ? 5u : (a0) == 0x1010992fu ? 6u : (a0) == 0x10109935u ? 7u : (a0) == 0x1010993bu ? 8u : (a0) == 0x10109941u ? 9u : (a0) == 0x10109943u ? 10u : (a0) == 0x10109947u ? 11u : (a0) == 0x10109965u ? 12u : (a0) == 0x1010996au ? 13u : (a0) == 0x1010996fu ? 14u : (a0) == 0x10109974u ? 15u : (a0) == 0x1010997bu ? 16u : (a0) == 0x10109985u ? 17u : (a0) == 0x10109991u ? 18u : (a0) == 0x10109995u ? 19u : (a0) == 0x1010999cu ? 20u : (a0) == 0x101099a3u ? 21u : (a0) == 0x101099a7u ? 22u : (a0) == 0x101099a9u ? 23u : (a0) == 0x101099b2u ? 24u : (a0) == 0x101099bfu ? 25u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10109790_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (struct o_10005a40_v6162 *)(uintptr_t)(a10), (struct o_10004f10_18 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
