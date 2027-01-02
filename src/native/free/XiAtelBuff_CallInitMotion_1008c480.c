/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008c480 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_CallInitMotion_1008c480.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "XiAtelBuff_SetStatusMotion_1008c6c0.h"
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_ii_100cf100.h"
#include "XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper_100d60c0.h"
#include "XiSkeletonActor_XiSkeletonActor_refresh_parts_if_modeled_100cf060.h"

void XiAtelBuff_CallInitMotion(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1008c480_6 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1008c480_v226 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    struct o_1008c480_v226 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_1008c480_v226 *t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1008c480_v226 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c495;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c49f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c4a3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c4a7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c4b2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c4c5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c4d5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c4e3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c4eb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c4f3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c502;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c514;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c523;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c531;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c53e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c551;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c589;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c598;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c604;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c61f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c629;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c62d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c631;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c63c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c652;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1008c65c;
        default:
            break;
    }
    if (((int32_t)((struct o_1008c480_1 *)self)->f_128) < 0)
    {
        eax = ((struct o_1008c480_1 *)self)->f_128;
        edx = in_edx;
        edi = (uintptr_t)((struct o_1008c480_1 *)self)->f_a0;
    }
    else
    {
        eax = ((struct o_1008c480_1 *)self)->f_128;
        edi = (uintptr_t)((struct o_1008c480_1 *)self)->f_a0;
    E_1008c495:;
        if (((struct o_1008c480_1 *)self)->f_ee == 3u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008c480_1 *)self)->f_ee;
            edx = in_edx;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008c480_1 *)self)->f_ee;
        E_1008c49f:;
            if (((uint8_t)eax) == 4u)
            {
                edx = in_edx;
            }
            else
            {
            E_1008c4a3:;
                if (((uint8_t)eax) == 5u)
                {
                    edx = in_edx;
                }
                else
                {
                E_1008c4a7:;
                    *out_edx = in_edx;
                    t1 = (XI_AT(-16) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)edi, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t2 = (*out_edx);
                    if (((uint8_t)t1) == 0u)
                    {
                        eax = t1;
                        edx = t2;
                    }
                    else
                    {
                        eax = t1;
                        edx = t2;
                    E_1008c4b2:;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            l_10.f_0 = 0u;
                            t3 = (XI_AT(-20) XiSkeletonActor_GetDvdPosUpperBodyLayer_ii((struct o_100cf100_0 *)edi, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
                        }
                        t4 = (*out_edx);
                        ((struct o_1008c480_1 *)self)->f_128 = (uint32_t)((uint32_t)((struct o_1008c480_1 *)self)->f_128 | 0x80000000u);
                        eax = t3;
                        edx = t4;
                    }
                }
            }
        }
    }
E_1008c4c5:;
    if (((uint32_t)((struct o_1008c480_1 *)self)->f_128 & 0x20000000u) != 0u)
    {
        loc_4 = self;
        goto L_1008c65c;
    }
E_1008c4d5:;
    if (((struct o_1008c480_1 *)self)->f_ee == 3u)
    {
        loc_4 = self;
        goto L_1008c604;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008c480_1 *)self)->f_ee;
E_1008c4e3:;
    if (((uint8_t)eax) == 4u)
    {
        loc_4 = self;
        goto L_1008c604;
    }
E_1008c4eb:;
    if (((uint8_t)eax) == 5u)
    {
        loc_4 = self;
        goto L_1008c604;
    }
E_1008c4f3:;
    *out_edx = edx;
    t5 = (XI_AT(-16) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)edi, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        loc_4 = self;
        goto L_1008c65c;
    }
    edx = t6;
E_1008c502:;
    if (((uint32_t)((struct o_1008c480_1 *)self)->f_170 - 6u) > 0x4du)
    {
        goto L_1008c598;
    }
    eax = (uint32_t)((struct o_1008c480_1 *)self)->f_170 - 6u;
E_1008c514:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 44:
            ;
        case 50:
            goto L_1008c523;
        case 28:
            goto L_1008c551;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            goto L_1008c589;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            goto L_1008c598;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1008c523:;
E_1008c523:;
    if (((struct o_1008c480_1 *)self)->f_a4 == 0)
    {
        loc_4 = self;
        goto L_1008c65c;
    }
    ecx = ((struct o_1008c480_1 *)self)->f_a4;
E_1008c531:;
    t15 = (XI_AT(-16) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)ecx, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t15) == 0u)
    {
        loc_4 = self;
        goto L_1008c65c;
    }
    eax = t15;
E_1008c53e:;
    t16 = ((struct o_1008c480_1 *)self)->f_170;
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) XiAtelBuff_SetStatusMotion(0u, (struct o_1008c6c0_1 *)self, t16, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (struct o_1008c6c0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    edx = t17;
    loc_4 = self;
L_1008c604:;
E_1008c604:;
    t29 = (uint32_t)((struct o_1008c480_1 *)self)->f_128 | 0x20000000u;
    ((struct o_1008c480_1 *)self)->f_128 = t29;
    if (((uint32_t)t29 & 0x40000000u) != 0u)
    {
        eax = t29;
    E_1008c61f:;
        if (((struct o_1008c480_1 *)self)->f_ee == 3u)
        {
            goto L_1008c652;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008c480_1 *)self)->f_ee;
    E_1008c629:;
        if (((uint8_t)eax) == 4u)
        {
            goto L_1008c652;
        }
    E_1008c62d:;
        if (((uint8_t)eax) == 5u)
        {
            goto L_1008c652;
        }
    E_1008c631:;
        t30 = (XI_AT(-16) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)edi, eax, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((uint8_t)t30) == 0u)
        {
            goto L_1008c65c;
        }
        eax = t30;
    E_1008c63c:;
        t31 = ((struct o_1008c480_1 *)self)->f_a0;
        XI_CALL_AT(-12, (uintptr_t)((struct o_1008c480_v233 *)t31->f_0)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 3u, (uintptr_t)0x306e6568u, (uintptr_t)t31, (uintptr_t)0u);
    L_1008c652:;
    E_1008c652:;
        ((struct o_1008c480_1 *)self)->f_128 = (uint32_t)((uint32_t)((struct o_1008c480_1 *)self)->f_128 & 0xbfffffffu);
    }
L_1008c65c:;
E_1008c65c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008c551:;
E_1008c551:;
    t9 = ((struct o_1008c480_1 *)self)->f_a0;
    *out_eax = t9->f_0;
    t10 = t9->f_0;
    t11 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c480_v233 *)t10)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)0x74696e69u, (uintptr_t)t9, (uintptr_t)0u);
    t12 = ((struct o_1008c480_1 *)self)->f_a0;
    *out_edx = t12->f_0;
    t13 = t12->f_0;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c480_v233 *)t13)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 3u, (uintptr_t)0x65746e69u, (uintptr_t)t12, (uintptr_t)0u);
    t14 = (*out_edx);
    *(uintptr_t *)((unsigned char *)((struct o_1008c480_v242 *)edi) + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
    edx = t14;
    loc_4 = self;
    goto L_1008c604;
L_1008c589:;
E_1008c589:;
    *out_edx = edx;
    (XI_AT(-20) XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper((void *)((struct o_1008c480_1 *)self)->f_a0, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    edx = t8;
    loc_4 = self;
    goto L_1008c604;
L_1008c598:;
E_1008c598:;
    *out_eax = ((struct o_1008c480_1 *)self)->f_a0->f_0;
    t18 = ((struct o_1008c480_1 *)self)->f_a0->f_0;
    t19 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c480_v233 *)t18)->f_a4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008c480_1 *)self)->f_a0, (uintptr_t)0u, 0u);
    t20 = (((uint32_t)((struct o_1008c480_1 *)self)->f_124 >> 1u) & 0xffffff00u) | (((uint32_t)((struct o_1008c480_1 *)self)->f_124 >> 1u) & 7u);
    *out_eax = t20;
    t21 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c480_v233 *)((struct o_1008c480_1 *)self)->f_a0->f_0)->f_a8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008c480_1 *)self)->f_a0, (uintptr_t)0u, 1u, (uintptr_t)t20);
    t22 = ((struct o_1008c480_1 *)self)->f_a0;
    *out_edx = t22->f_0;
    t23 = t22->f_0;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c480_v233 *)t23)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 3u, (uintptr_t)0x74696e69u, (uintptr_t)t22, (uintptr_t)0u);
    t24 = (*out_edx);
    t25 = (uintptr_t)((struct o_1008c480_1 *)self)->f_a0;
    (XI_AT(-20) XiSkeletonActor_XiSkeletonActor_refresh_parts_if_modeled((struct o_100cf060_0 *)((struct o_1008c480_v242 *)edi), t25, (*out_edx), &pnx_callee_eax, out_edx));
    *(uintptr_t *)((unsigned char *)((struct o_1008c480_v242 *)edi) + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
    t26 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)t19);
    *out_edx = ((struct o_1008c480_1 *)self)->f_a0->f_0;
    t27 = ((struct o_1008c480_1 *)self)->f_a0->f_0;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c480_v233 *)t27)->f_a8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008c480_1 *)self)->f_a0, (uintptr_t)0u, 1u, (uintptr_t)t26);
    t28 = (*out_edx);
    edx = t28;
    loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)t19);
    goto L_1008c604;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_CallInitMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) XiAtelBuff_CallInitMotion(((a0) == 0x1008c495u ? 1u : (a0) == 0x1008c49fu ? 2u : (a0) == 0x1008c4a3u ? 3u : (a0) == 0x1008c4a7u ? 4u : (a0) == 0x1008c4b2u ? 5u : (a0) == 0x1008c4c5u ? 6u : (a0) == 0x1008c4d5u ? 7u : (a0) == 0x1008c4e3u ? 8u : (a0) == 0x1008c4ebu ? 9u : (a0) == 0x1008c4f3u ? 10u : (a0) == 0x1008c502u ? 11u : (a0) == 0x1008c514u ? 12u : (a0) == 0x1008c523u ? 13u : (a0) == 0x1008c531u ? 14u : (a0) == 0x1008c53eu ? 15u : (a0) == 0x1008c551u ? 16u : (a0) == 0x1008c589u ? 17u : (a0) == 0x1008c598u ? 18u : (a0) == 0x1008c604u ? 19u : (a0) == 0x1008c61fu ? 20u : (a0) == 0x1008c629u ? 21u : (a0) == 0x1008c62du ? 22u : (a0) == 0x1008c631u ? 23u : (a0) == 0x1008c63cu ? 24u : (a0) == 0x1008c652u ? 25u : (a0) == 0x1008c65cu ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1008c480_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
