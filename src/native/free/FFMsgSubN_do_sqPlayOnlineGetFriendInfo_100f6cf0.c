/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6cf0 */
#define XI_TYPED
#include "FFMsgSubN_do_sqPlayOnlineGetFriendInfo_100f6cf0.h"
#include "sqPlayOnlineGetBlackInfo_1030ff89.h"
#include "sqPlayOnlineGetFriendInfo_1030ff73.h"

uintptr_t FFMsgSubN_do_sqPlayOnlineGetFriendInfo(uint32_t pnx_entry, uintptr_t self, struct o_10064440_0 *arg1, uint32_t arg2, struct o_100f6cf0_4 *arg3, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d00;
        case 2:
            in_eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d09;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d13;
        case 4:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d21;
        case 5:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d30;
        case 6:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d34;
        case 7:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d40;
        case 8:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d46;
        case 9:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d4e;
        case 10:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d52;
        case 11:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d5c;
        case 12:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d66;
        case 13:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d6a;
        case 14:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d6f;
        case 15:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d73;
        case 16:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d77;
        case 17:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d80;
        case 18:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d82;
        case 19:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d90;
        case 20:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6d9f;
        case 21:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6da5;
        case 22:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6daf;
        case 23:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6db3;
        case 24:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6dbf;
        case 25:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6dc9;
        case 26:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6dcd;
        case 27:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6dd2;
        case 28:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6dd6;
        case 29:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6dda;
        case 30:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6de0;
        case 31:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f6de7;
        default:
            break;
    }
    if (arg1 == 0)
    {
        edx = (uint32_t)in_edx;
        goto L_100f6de0;
    }
E_100f6d00:;
    if (arg1->f_0 == 0u)
    {
        edx = (uint32_t)in_edx;
        goto L_100f6de0;
    }
E_100f6d09:;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebp = 0u;
L_100f6d13:;
E_100f6d13:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t1 = sqPlayOnlineGetFriendInfo(((void *)(*out_ecx)), (*out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_100f6d77;
    }
    edx = t3;
E_100f6d21:;
    if (!(arg3->f_98 & 1u))
    {
        eax = arg3->f_98 & 1u;
        ecx = 0u;
        goto L_100f6d77;
    }
E_100f6d30:;
    if (((uint8_t)arg2) != 0u)
    {
        goto L_100f6d40;
    }
E_100f6d34:;
    if ((arg3->f_8 & 0x10000000u) != 0u)
    {
        eax = arg3->f_8 & 0x10000000u;
        ecx = 0u;
        goto L_100f6d77;
    }
L_100f6d40:;
E_100f6d40:;
    eax = (uintptr_t)(&arg3->p_a0);
    ecx = 0u;
    esi = (uintptr_t)arg1;
L_100f6d46:;
E_100f6d46:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_100f6d6a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_100f6d4e:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100f6d66;
    }
E_100f6d52:;
    if (((struct o_1003e640_0 *)eax)->f_1 != ((struct o_1003e640_0 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
        cf = ((struct o_1003e640_0 *)eax)->f_1 < ((struct o_1003e640_0 *)esi)->f_1;
        goto L_100f6d6a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
E_100f6d5c:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_100f6d46;
    }
L_100f6d66:;
E_100f6d66:;
    eax = 0u;
L_100f6d6f:;
E_100f6d6f:;
    if (eax == 0)
    {
        goto L_100f6de7;
    }
E_100f6d73:;
L_100f6d77:;
E_100f6d77:;
    if (((int32_t)(ebp + 1u)) < 200)
    {
        ebp = ebp + 1u;
        goto L_100f6d13;
    }
E_100f6d80:;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)arg2);
    ebp = 0u;
L_100f6d82:;
E_100f6d82:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = sqPlayOnlineGetBlackInfo(((void *)(*out_ecx)), (*out_edx));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        goto L_100f6dda;
    }
    edx = t6;
E_100f6d90:;
    if (!(arg3->f_98 & 1u))
    {
        eax = arg3->f_98 & 1u;
        ecx = 0u;
        goto L_100f6dda;
    }
E_100f6d9f:;
    eax = (uintptr_t)(&arg3->p_a0);
    ecx = 0u;
    esi = (uintptr_t)arg1;
L_100f6da5:;
E_100f6da5:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        ebx = (ebx & 0xffffff00u) | (*((uint8_t *)esi));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_100f6dcd;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
    ebx = (ebx & 0xffffff00u) | (*((uint8_t *)esi));
E_100f6daf:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100f6dc9;
    }
E_100f6db3:;
    if (((struct o_1003e640_0 *)eax)->f_1 != ((struct o_1003e640_0 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
        ebx = (ebx & 0xffffff00u) | ((struct o_1003e640_0 *)esi)->f_1;
        cf = ((struct o_1003e640_0 *)eax)->f_1 < ((struct o_1003e640_0 *)esi)->f_1;
        goto L_100f6dcd;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_1003e640_0 *)esi)->f_1;
E_100f6dbf:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_100f6da5;
    }
L_100f6dc9:;
E_100f6dc9:;
    eax = 0u;
L_100f6dd2:;
E_100f6dd2:;
    if (eax == 0)
    {
        goto L_100f6de7;
    }
E_100f6dd6:;
L_100f6dda:;
E_100f6dda:;
    if (((int32_t)(ebp + 1u)) < 100)
    {
        ebp = ebp + 1u;
        goto L_100f6d82;
    }
L_100f6de0:;
E_100f6de0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 0u;
L_100f6d6a:;
E_100f6d6a:;
    eax = ((-cf) + 1u) - cf;
    goto L_100f6d6f;
L_100f6dcd:;
E_100f6dcd:;
    eax = ((-cf) + 1u) - cf;
    goto L_100f6dd2;
L_100f6de7:;
E_100f6de7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return (uintptr_t)arg3;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubN_do_sqPlayOnlineGetFriendInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) FFMsgSubN_do_sqPlayOnlineGetFriendInfo(((a0) == 0x100f6d00u ? 1u : (a0) == 0x100f6d09u ? 2u : (a0) == 0x100f6d13u ? 3u : (a0) == 0x100f6d21u ? 4u : (a0) == 0x100f6d30u ? 5u : (a0) == 0x100f6d34u ? 6u : (a0) == 0x100f6d40u ? 7u : (a0) == 0x100f6d46u ? 8u : (a0) == 0x100f6d4eu ? 9u : (a0) == 0x100f6d52u ? 10u : (a0) == 0x100f6d5cu ? 11u : (a0) == 0x100f6d66u ? 12u : (a0) == 0x100f6d6au ? 13u : (a0) == 0x100f6d6fu ? 14u : (a0) == 0x100f6d73u ? 15u : (a0) == 0x100f6d77u ? 16u : (a0) == 0x100f6d80u ? 17u : (a0) == 0x100f6d82u ? 18u : (a0) == 0x100f6d90u ? 19u : (a0) == 0x100f6d9fu ? 20u : (a0) == 0x100f6da5u ? 21u : (a0) == 0x100f6dafu ? 22u : (a0) == 0x100f6db3u ? 23u : (a0) == 0x100f6dbfu ? 24u : (a0) == 0x100f6dc9u ? 25u : (a0) == 0x100f6dcdu ? 26u : (a0) == 0x100f6dd2u ? 27u : (a0) == 0x100f6dd6u ? 28u : (a0) == 0x100f6ddau ? 29u : (a0) == 0x100f6de0u ? 30u : (a0) == 0x100f6de7u ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10064440_0 *)(uintptr_t)(a2), (a3), (struct o_100f6cf0_4 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (struct o_10004f10_18 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
