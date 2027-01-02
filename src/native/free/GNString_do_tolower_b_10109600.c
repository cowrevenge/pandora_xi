/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109600 */
#define XI_TYPED
#include "GNString_do_tolower_b_10109600.h"

uint32_t GNString_do_tolower_b(uint32_t pnx_entry, uintptr_t self, struct o_10067de0_1 *arg1, uint32_t in_cf, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, struct o_10004f10_18 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010960e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109612;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010961d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109621;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109628;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109630;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109635;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010963e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109642;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010964d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109651;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109656;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109658;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010965e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109664;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109668;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010966c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109670;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109677;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010967e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10109682;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101096a0;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101096a9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101096b1;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101096b9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101096bf;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101096cb;
        default:
            break;
    }
    if (((struct o_10109600_1 *)self)->f_4 != 0)
    {
        eax = (uintptr_t)((struct o_10109600_1 *)self)->f_4;
        goto L_10109621;
    }
    eax = (uintptr_t)((struct o_10109600_1 *)self)->f_4;
E_1010960e:;
    if (arg1 != 0)
    {
        goto L_1010961d;
    }
E_10109612:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1010961d:;
E_1010961d:;
    if (eax == 0)
    {
        ecx = self;
        goto L_1010963e;
    }
L_10109621:;
E_10109621:;
    if (((struct o_1004e8d0_v14007 *)eax)->f_4 != 0)
    {
        ecx = ((struct o_1004e8d0_v14007 *)eax)->f_4;
        goto L_1010963e;
    }
E_10109628:;
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_101096b1;
    }
E_10109630:;
    if (arg1->f_0 == 0u)
    {
        edx = in_edx;
        goto L_101096b1;
    }
E_10109635:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_1010963e:;
E_1010963e:;
    if (arg1 != 0)
    {
        goto L_1010964d;
    }
E_10109642:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1010964d:;
E_1010964d:;
    if (eax == 0)
    {
    E_10109656:;
        edi = 0u;
    }
    else
    {
    E_10109651:;
        edi = (uintptr_t)((struct o_10109600_v198 *)eax)->f_4;
    }
E_10109658:;
    if ((*((uint8_t *)edi)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
        edx = in_edx;
        esi = (uintptr_t)arg1;
        goto L_101096a9;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
    edx = in_edx;
    ebx = in_ebx;
    esi = (uintptr_t)arg1;
L_1010965e:;
E_1010965e:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
        goto L_101096a9;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
E_10109664:;
    if (((int8_t)eax) >= 0)
    {
        goto L_10109682;
    }
E_10109668:;
    if (((int8_t)ecx) >= 0)
    {
        goto L_10109682;
    }
E_1010966c:;
    if (((uint8_t)eax) != ((uint8_t)ecx))
    {
        goto L_101096b9;
    }
E_10109670:;
    if (((struct o_1005e290_0 *)edi)->f_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)edi)->f_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)edi)->f_1;
    E_10109677:;
        if (((struct o_1005e290_0 *)esi)->f_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
        E_1010967e:;
            esi = (uint32_t)esi + 1u;
            edi = (uint32_t)edi + 1u;
        }
    }
L_101096a0:;
E_101096a0:;
    if (((struct o_10004f10_v370 *)edi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)edi)[1].f_0;
        esi = (uint32_t)esi + 1u;
        edi = (uintptr_t)((((struct o_10004f10_v370 *)edi) + (1)));
        goto L_1010965e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)edi)[1].f_0;
    esi = (uint32_t)esi + 1u;
    edi = (uintptr_t)((((struct o_10004f10_v370 *)edi) + (1)));
L_101096a9:;
E_101096a9:;
    if ((*((uint8_t *)esi)) != (*((uint8_t *)edi)))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
        cf = (*((uint8_t *)esi)) < (*((uint8_t *)edi));
        goto L_101096bf;
    }
L_101096b1:;
E_101096b1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_10109682:;
E_10109682:;
    *out_eax = (uint8_t)eax;
    t1 = XI_CALL_AT(-12, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)((uint8_t)eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_eax = *((uint8_t *)esi);
    t4 = *((uint8_t *)esi);
    t5 = XI_CALL_AT(-16, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)t2, (uintptr_t)t3, 1u, (uintptr_t)t4);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t1 != t5)
    {
        eax = t5;
        ecx = t6;
        goto L_101096cb;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    ebx = t1;
    goto L_101096a0;
L_101096b9:;
E_101096b9:;
    cf = (*((uint8_t *)esi)) < (*((uint8_t *)edi));
L_101096bf:;
E_101096bf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((-cf) & 2u) - 1u;
L_101096cb:;
E_101096cb:;
    *out_eax = eax;
    t8 = *((uint8_t *)edi);
    t9 = XI_CALL_AT(-12, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)t8, 1u, (uintptr_t)t8);
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    *out_eax = *((uint8_t *)esi);
    t12 = *((uint8_t *)esi);
    t13 = XI_CALL_AT(-16, (uintptr_t)c_103145e4, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)t10, (uintptr_t)t11, 1u, (uintptr_t)t12);
    t14 = (uint32_t)(*out_edx);
    t15 = ((((int32_t)t9) > ((int32_t)t13)) * 2u) - 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return t15;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_do_tolower_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) GNString_do_tolower_b(((a0) == 0x1010960eu ? 1u : (a0) == 0x10109612u ? 2u : (a0) == 0x1010961du ? 3u : (a0) == 0x10109621u ? 4u : (a0) == 0x10109628u ? 5u : (a0) == 0x10109630u ? 6u : (a0) == 0x10109635u ? 7u : (a0) == 0x1010963eu ? 8u : (a0) == 0x10109642u ? 9u : (a0) == 0x1010964du ? 10u : (a0) == 0x10109651u ? 11u : (a0) == 0x10109656u ? 12u : (a0) == 0x10109658u ? 13u : (a0) == 0x1010965eu ? 14u : (a0) == 0x10109664u ? 15u : (a0) == 0x10109668u ? 16u : (a0) == 0x1010966cu ? 17u : (a0) == 0x10109670u ? 18u : (a0) == 0x10109677u ? 19u : (a0) == 0x1010967eu ? 20u : (a0) == 0x10109682u ? 21u : (a0) == 0x101096a0u ? 22u : (a0) == 0x101096a9u ? 23u : (a0) == 0x101096b1u ? 24u : (a0) == 0x101096b9u ? 25u : (a0) == 0x101096bfu ? 26u : (a0) == 0x101096cbu ? 27u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10067de0_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (struct o_10004f10_18 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
