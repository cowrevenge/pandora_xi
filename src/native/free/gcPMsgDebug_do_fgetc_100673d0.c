/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100673d0 */
#define XI_TYPED
#include "gcPMsgDebug_do_fgetc_100673d0.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10313f6c_10313f6c.h"

uint32_t gcPMsgDebug_do_fgetc(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100673d6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100673e6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100673ee;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100673f3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067400;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006740d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006741d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006742e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006743e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067443;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067448;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067456;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006745f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067468;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067475;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006747c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067480;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006748d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067491;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006749e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100674ad;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100674ba;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100674cb;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100674d0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100674d5;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100674de;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100674eb;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100674ef;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100674f3;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067505;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067519;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006751e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10067524;
        default:
            break;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = in_ebx;
L_100673d6:;
E_100673d6:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t1 = (XI_AT(-16) fn_10313f6c((struct o_10313f6c_0 *)arg1, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0x28u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)t1);
    E_100673ee:;
        if (((uint8_t)ebx) != 0x2fu)
        {
            goto L_10067443;
        }
    E_100673f3:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            t4 = (XI_AT(-16) fn_10313f6c((struct o_10313f6c_0 *)arg1, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        if (((uint8_t)t4) != ((uint8_t)ebx))
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            goto L_1006747c;
        }
        eax = t4;
        ecx = t5;
        edx = t6;
    E_10067400:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            t7 = (XI_AT(-16) fn_10313f6c((struct o_10313f6c_0 *)arg1, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        }
        t8 = (uint32_t)(*out_ecx);
        t9 = (uint32_t)(*out_edx);
        if (((uint8_t)t7) != 0x23u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            goto L_1006742e;
        }
        eax = t7;
        ecx = t8;
        edx = t9;
    E_1006740d:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            t10 = (XI_AT(-16) fn_10313f6c((struct o_10313f6c_0 *)arg1, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        }
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        if (((uint8_t)t10) == 0x23u)
        {
            ecx = t11;
            edx = t12;
            ebx = (ebx & 0xffffff00u) | ((uint8_t)t10);
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            ebx = (ebx & 0xffffff00u) | ((uint8_t)t10);
        E_1006741d:;
            *out_ecx = ecx;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = (uint32_t)edx;
                ((XI_AT(-24) fn_10313d30(arg1, 0xffffffffu, 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t13 = (*out_ecx);
            t14 = (uint32_t)(*out_edx);
            ecx = t13;
            edx = t14;
            ebx = (ebx & 0xffffff00u) | 0x23u;
        }
    }
    else
    {
        ecx = t2;
        edx = t3;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)t1);
    E_100673e6:;
        g_1047bf5c = (uint32_t)((uint32_t)g_1047bf5c + 1u);
    }
L_10067456:;
E_10067456:;
    if (g_1047bf5c == 0)
    {
        eax = g_1047bf5c;
        goto L_100674cb;
    }
    eax = g_1047bf5c;
E_1006745f:;
    if (((uint8_t)ebx) != 0x20u)
    {
        goto L_10067519;
    }
E_10067468:;
    if (g_1047bf60 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047bf60;
        goto L_100673d6;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_1047bf60;
E_10067475:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_1006742e:;
E_1006742e:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t15 = (XI_AT(-16) fn_10313f6c((struct o_10313f6c_0 *)arg1, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = (uint32_t)(*out_ecx);
    t17 = (uint32_t)(*out_edx);
    if (((uint8_t)t15) == 0xau)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        ebx = (ebx & 0xffffff00u) | ((uint8_t)t15);
        goto L_10067443;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    ebx = (ebx & 0xffffff00u) | ((uint8_t)t15);
E_1006743e:;
    if (((uint8_t)ebx) != 0xffu)
    {
        goto L_1006742e;
    }
L_10067443:;
E_10067443:;
    if (((uint8_t)ebx) == 0x22u)
    {
    E_10067448:;
        g_1047bf60 = (uint8_t)(g_1047bf60 == 0u);
    }
    goto L_10067456;
L_1006747c:;
E_1006747c:;
    if (((uint8_t)eax) != 0x2au)
    {
        goto L_100674ba;
    }
L_10067480:;
E_10067480:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t18 = (XI_AT(-16) fn_10313f6c((struct o_10313f6c_0 *)arg1, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    if (((uint8_t)t18) == 0x2au)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_10067491;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_1006748d:;
    if (((uint8_t)eax) != 0xffu)
    {
        goto L_10067480;
    }
L_10067491:;
E_10067491:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t21 = (XI_AT(-16) fn_10313f6c((struct o_10313f6c_0 *)arg1, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (uint32_t)(*out_ecx);
    t23 = (uint32_t)(*out_edx);
    if (((uint8_t)t21) == 0x2fu)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_100674ad;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
E_1006749e:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t24 = ((XI_AT(-24) fn_10313d30(arg1, 0xffffffffu, 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (uint32_t)(*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    goto L_10067480;
L_100674ad:;
E_100674ad:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t27 = (XI_AT(-16) fn_10313f6c((struct o_10313f6c_0 *)arg1, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t28 = (uint32_t)(*out_ecx);
    t29 = (uint32_t)(*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    ebx = (ebx & 0xffffff00u) | ((uint8_t)t27);
    goto L_10067443;
L_100674ba:;
E_100674ba:;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-24) fn_10313d30(arg1, 0xffffffffu, 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    ecx = t30;
    edx = t31;
    ebx = (ebx & 0xffffff00u) | 0x2fu;
    goto L_10067456;
L_100674cb:;
E_100674cb:;
    if (((uint8_t)ebx) == 0x20u)
    {
        goto L_100674d5;
    }
E_100674d0:;
    if (((uint8_t)ebx) != 9u)
    {
        goto L_10067519;
    }
L_100674d5:;
E_100674d5:;
    if (g_1047bf60 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047bf60;
        goto L_10067519;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_1047bf60;
L_100674de:;
E_100674de:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t32 = (XI_AT(-16) fn_10313f6c((struct o_10313f6c_0 *)arg1, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t33 = (uint32_t)(*out_ecx);
    t34 = (uint32_t)(*out_edx);
    if (((uint8_t)t32) == 0x20u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_100674de;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
E_100674eb:;
    if (((uint8_t)eax) == 9u)
    {
        goto L_100674de;
    }
E_100674ef:;
    if (((uint8_t)eax) != 0x28u)
    {
        goto L_10067505;
    }
E_100674f3:;
    t35 = (uint32_t)g_1047bf5c + 1u;
    g_1047bf5c = t35;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)t35 & 0xffffff00u) | 0x28u;
L_10067505:;
E_10067505:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t36 = ((XI_AT(-24) fn_10313d30(arg1, 0xffffffffu, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t36 & 0xffffff00u) | 0x20u;
L_10067519:;
E_10067519:;
    if (((uint8_t)ebx) == 0x29u)
    {
    E_1006751e:;
        g_1047bf5c = (uint32_t)((uint32_t)g_1047bf5c - 1u);
    }
E_10067524:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_do_fgetc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) gcPMsgDebug_do_fgetc(((a0) == 0x100673d6u ? 1u : (a0) == 0x100673e6u ? 2u : (a0) == 0x100673eeu ? 3u : (a0) == 0x100673f3u ? 4u : (a0) == 0x10067400u ? 5u : (a0) == 0x1006740du ? 6u : (a0) == 0x1006741du ? 7u : (a0) == 0x1006742eu ? 8u : (a0) == 0x1006743eu ? 9u : (a0) == 0x10067443u ? 10u : (a0) == 0x10067448u ? 11u : (a0) == 0x10067456u ? 12u : (a0) == 0x1006745fu ? 13u : (a0) == 0x10067468u ? 14u : (a0) == 0x10067475u ? 15u : (a0) == 0x1006747cu ? 16u : (a0) == 0x10067480u ? 17u : (a0) == 0x1006748du ? 18u : (a0) == 0x10067491u ? 19u : (a0) == 0x1006749eu ? 20u : (a0) == 0x100674adu ? 21u : (a0) == 0x100674bau ? 22u : (a0) == 0x100674cbu ? 23u : (a0) == 0x100674d0u ? 24u : (a0) == 0x100674d5u ? 25u : (a0) == 0x100674deu ? 26u : (a0) == 0x100674ebu ? 27u : (a0) == 0x100674efu ? 28u : (a0) == 0x100674f3u ? 29u : (a0) == 0x10067505u ? 30u : (a0) == 0x10067519u ? 31u : (a0) == 0x1006751eu ? 32u : (a0) == 0x10067524u ? 33u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
