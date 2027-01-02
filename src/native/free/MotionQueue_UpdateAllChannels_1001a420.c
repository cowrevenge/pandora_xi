/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a420 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MotionQueue_UpdateAllChannels_1001a420.h"
#include "CYyMotionQue_IsActive_1001b340.h"
#include "CYyMotionQue_SampleInto_1001b230.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "Quat_NLerp_10033220.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "fn_103134c6_103134c6.h"
#include "vec3_lerp_100276a0.h"

uint32_t MotionQueue_UpdateAllChannels(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10019a50_v94 *)(uintptr_t)(xi_my + (-16)))
#else
    _Alignas(16) unsigned char xi_block[288];
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_10 (*(struct o_10019a50_v94 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1001a420_1 *t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_1001a420_v319 *t17;
    struct o_1001a420_v321 *t18;
    struct o_1001a420_v322 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1001a436;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1001a458;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1001a463;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1001a468;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1001a4b7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            self = l_18;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1001a4c3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            self = machine_ebp - 0x50u;
            goto E_1001a4d2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001a4d6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            self = machine_ebp - 0x50u;
            goto E_1001a4e2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001a4ed;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001a4f4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001a50d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001a51a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001a525;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001a52a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001a532;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_1001a546;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_1001a551;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_1001a557;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_1001a571;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1001a595;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1001a59b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1001a5a7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1001a5ab;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1001a61b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1001a627;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_1001a62b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_1001a640;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_18 = self;
    if (g_10456d28 & 1u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | g_10456d28;
    E_1001a436:;
        g_10456d28 = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        *out_eax = eax;
        *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
        {
            pnx_callee_eax = (*out_eax);
            t1 = (Quat_SetIdentityChained((struct o_10003710_v59 *)(&g_10456d2c), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        l_30.f_0 = (uintptr_t)c_1001a650;
        *out_edx = t3;
        (XI_AT(-52) fn_103134c6((uintptr_t)c_1001a650, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
E_1001a458:;
    if (g_10462430 == 0)
    {
        eax = g_10462430;
    }
    else
    {
    E_1001a463:;
        esi = (uintptr_t)(((struct o_1045f040 *)&g_1045f030.a_0[4]));
        edi = 0u;
    L_1001a468:;
    E_1001a468:;
        l_30.f_0 = (uintptr_t)(&g_10456d3c);
        l_34.f_0 = (uintptr_t)((uintptr_t *)esi);
        t5 = g_10456d30;
        ((uintptr_t *)esi)[-4] = g_10456d2c;
        t6 = g_10456d34;
        ((uintptr_t *)esi)[-3] = t5;
        t7 = g_10456d38;
        ((uintptr_t *)esi)[-2] = t6;
        ((uintptr_t *)esi)[-1] = t7;
        *out_ecx = t6;
        *out_edx = t7;
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)((uintptr_t *)esi), (struct o_10026eb0_1 *)(&g_10456d3c), &pnx_callee_eax, out_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_38.f_0 = (uintptr_t)(&g_1035109c);
        l_3c.f_0 = (uintptr_t)(((uintptr_t *)esi) + (3));
        *out_edx = t9;
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(((uintptr_t *)esi) + (3)), (struct o_10026eb0_1 *)(&g_1035109c), &pnx_callee_eax, out_edx);
        t10 = (*out_edx);
        if (((uint32_t)edi + 1u) < (uint32_t)g_10462430)
        {
            esi = (uintptr_t)(((uintptr_t *)esi) + (13));
            edi = (uint32_t)edi + 1u;
            goto L_1001a468;
        }
        eax = g_10462430;
        edx = t10;
    }
E_1001a4b7:;
    ebx = 5u;
    esi = self + 0x50u;
    edi = 0u;
L_1001a4c3:;
E_1001a4c3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (CYyMotionQue_IsActive((struct o_1001b1a0_0 *)((struct o_1001a420_v243 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t11;
        edx = t12;
        ebx = (uint32_t)ebx - 1u;
        esi = (uintptr_t)(((struct o_n23018 *)((unsigned char *)((struct o_1001a420_v243 *)esi) - XI_BY(20, 40))));
        edi = (uint32_t)edi + (uint32_t)t11;
        goto L_1001a4c3;
    }
    eax = t11;
    ebx = (uint32_t)ebx - 1u;
    edi = (uint32_t)edi + (uint32_t)t11;
E_1001a4d2:;
    if (edi != 0)
    {
        goto L_1001a4e2;
    }
E_1001a4d6:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1001a4e2:;
E_1001a4e2:;
    edx = g_10462430;
    ebp = self + 0x50u;
    edi = 4u;
L_1001a4ed:;
E_1001a4ed:;
    if (((struct o_10005a40_v7208 *)ebp)->f_4 != 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebp)->f_4;
    E_1001a4f4:;
        l_30.f_0 = (uintptr_t)(&g_1045f030);
        l_34.f_0 = edi;
        *out_eax = eax;
        t13 = (XI_AT(-56) CYyMotionQue_SampleInto((struct o_1001b230_0 *)((struct o_1001a420_v264 *)ebp), edi, (uintptr_t)(&g_1045f030), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx, (*out_eax)));
        if (g_10462430 == 0)
        {
            edx = g_10462430;
            goto L_1001a52a;
        }
        eax = t13;
        ecx = 0u;
        edx = g_10462430;
    L_1001a50d:;
    E_1001a50d:;
        if ((((uint8_t *)ecx)[(int32_t)((uint32_t)g_1045f028)] & 0x3fu) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)ecx)[(int32_t)((uint32_t)g_1045f028)];
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)ecx)[(int32_t)((uint32_t)g_1045f028)];
            esi = g_1045f028;
        E_1001a51a:;
            *(uint8_t *)(ecx + esi) = (uint8_t)((uint8_t)((uint32_t)eax | 0x40u));
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x40u));
            edx = g_10462430;
        }
    E_1001a525:;
        if (((uint32_t)ecx + 1u) < (uint32_t)edx)
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_1001a50d;
        }
    }
L_1001a52a:;
E_1001a52a:;
    if (((int32_t)((uint32_t)edi - 1u)) >= 0)
    {
        ebp = (uint32_t)ebp - 0x14u;
        edi = (uint32_t)edi - 1u;
        goto L_1001a4ed;
    }
E_1001a532:;
    l_1c = 5u;
    t14 = (struct o_1001a420_1 *)(l_18 + 0x70u);
    l_18 = (uintptr_t)t14;
    esi = 5u;
    edi = (uintptr_t)t14;
    loc_1c = 5u;
    loc_18 = (uintptr_t)t14;
L_1001a546:;
E_1001a546:;
    if (((uintptr_t *)edi)[-2] == 0)
    {
        eax = ((uintptr_t *)edi)[-2];
    }
    else
    {
    E_1001a551:;
        if (edx == 0)
        {
            eax = 0u;
            goto L_1001a571;
        }
        eax = 0u;
    L_1001a557:;
    E_1001a557:;
        t15 = ((struct o_1001a420_v292 *)eax)->a_0[(int32_t)((uint32_t)g_1045f028)];
        ((struct o_1001a420_v292 *)eax)->a_0[(int32_t)((uint32_t)g_1045f028)] = (uint8_t)(t15 & 0x80u);
        if ((uintptr_t)(&((struct o_1001a420_v292 *)eax)->p_1) < g_10462430)
        {
            eax = (uintptr_t)(&((struct o_1001a420_v292 *)eax)->p_1);
            ebx = ((uint32_t)ebx & 0xffffff00u) | (t15 & 0x80u);
            goto L_1001a557;
        }
        eax = (uintptr_t)(&((struct o_1001a420_v292 *)eax)->p_1);
        ebx = ((uint32_t)ebx & 0xffffff00u) | (t15 & 0x80u);
    L_1001a571:;
    E_1001a571:;
        l_30.f_0 = (uintptr_t)(&g_1045b820);
        l_34.f_0 = esi;
        *out_eax = eax;
        t16 = (XI_AT(-56) CYyMotionQue_SampleInto((struct o_1001b230_0 *)(((struct o_1001a420_v264 *)((unsigned char *)((uintptr_t *)edi) - XI_BY(12, 16)))), esi, (uintptr_t)(&g_1045b820), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx, (*out_eax)));
        l_14.f_0 = *((uintptr_t *)edi);
        if (g_10462430 == 0)
        {
            eax = t16;
            edx = g_10462430;
        }
        else
        {
            edx = g_10462430;
            loc_14 = *((uintptr_t *)edi);
        E_1001a595:;
            ebx = loc_14;
            ebp = 0u;
            esi = 0u;
        L_1001a59b:;
        E_1001a59b:;
            if (((int8_t)((uint8_t *)ebp)[(int32_t)((uint32_t)g_1045f028)]) >= 0)
            {
                eax = ((uint32_t)g_1045f028 & 0xffffff00u) | ((uint8_t *)ebp)[(int32_t)((uint32_t)g_1045f028)];
            }
            else
            {
                eax = ((uint32_t)g_1045f028 & 0xffffff00u) | ((uint8_t *)ebp)[(int32_t)((uint32_t)g_1045f028)];
            E_1001a5a7:;
                if (((uint32_t)eax & 0x3fu) != 0u)
                {
                E_1001a5ab:;
                    l_30.f_0 = ebx;
                    t17 = (struct o_1001a420_v319 *)((r_1045b820 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
                    l_34.f_0 = (uintptr_t)t17;
                    l_38.f_0 = (uintptr_t)(&l_10);
                    t18 = (struct o_1001a420_v321 *)((r_1045f030 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
                    t19 = ((struct o_1001a420_v322 *)(XI_AT(-60) Quat_NLerp((struct o_10032a80_0 *)t18, (struct o_10019ee0_v359 *)(&l_10), (uintptr_t)((struct o_1001a420_v322 *)eax), (*out_edx), (*out_esi), 0u, (uintptr_t)t17, xi_as_f32((uint32_t)ebx), pnx_callee_st, &pnx_callee_top, 0x27fu)));
                    t18->f_0 = t19->f_0;
                    t20 = t19->f_4;
                    t18->f_4 = t20;
                    t21 = t19->f_8;
                    t18->f_8 = t21;
                    t22 = t19->f_c;
                    t18->f_c = t22;
                    *out_edx = t22;
                    KzFQuat_fn_10032a70();
                    t23 = (*out_edx);
                    l_30.f_0 = ebx;
                    t24 = (uintptr_t)((r_1045f030 + XI_BY(0x10, 0x20) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
                    l_34.f_0 = t24;
                    t25 = (uintptr_t)(&g_1045b830.a_0[(int32_t)((uint32_t)esi)]);
                    l_38.f_0 = t25;
                    l_3c.f_0 = t24;
                    *out_ecx = t25;
                    vec3_lerp((struct o_10003890_v392 *)t24, (struct o_10003890_v392 *)t25, (struct o_10003890_v392 *)t24, xi_as_f32((uint32_t)ebx), pnx_callee_st, &pnx_callee_top, 0x27fu);
                    t26 = (*out_ecx);
                    l_40.f_0 = ebx;
                    t27 = (uintptr_t)((r_1045f030 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
                    l_44.f_0 = t27;
                    t28 = (uintptr_t)(&g_1045b83c.a_0[(int32_t)((uint32_t)esi)]);
                    l_48.f_0 = t28;
                    l_4c.f_0 = t27;
                    *out_eax = t27;
                    t29 = vec3_lerp((struct o_10003890_v392 *)t27, (struct o_10003890_v392 *)t28, (struct o_10003890_v392 *)t27, xi_as_f32((uint32_t)ebx), pnx_callee_st, &pnx_callee_top, 0x27fu);
                    eax = t29;
                    edx = g_10462430;
                    edi = l_18;
                }
            }
        E_1001a61b:;
            if (((uint32_t)ebp + 1u) < (uint32_t)edx)
            {
                ebp = (uint32_t)ebp + 1u;
                esi = (uint32_t)esi + 0x34u;
                goto L_1001a59b;
            }
        E_1001a627:;
            esi = l_1c;
        }
    }
E_1001a62b:;
    l_1c = (uint32_t)((uint32_t)esi + 1u);
    l_18 = (uint32_t)((uint32_t)edi + 0x14u);
    if (((int32_t)((uint32_t)esi + 1u)) < 7)
    {
        loc_1c = (uint32_t)esi + 1u;
        esi = (uint32_t)esi + 1u;
        loc_18 = (uint32_t)edi + 0x14u;
        edi = (uint32_t)edi + 0x14u;
        goto L_1001a546;
    }
E_1001a640:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MotionQueue_UpdateAllChannels(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) MotionQueue_UpdateAllChannels(((a0) == 0x1001a436u ? 1u : (a0) == 0x1001a458u ? 2u : (a0) == 0x1001a463u ? 3u : (a0) == 0x1001a468u ? 4u : (a0) == 0x1001a4b7u ? 5u : (a0) == 0x1001a4c3u ? 6u : (a0) == 0x1001a4d2u ? 7u : (a0) == 0x1001a4d6u ? 8u : (a0) == 0x1001a4e2u ? 9u : (a0) == 0x1001a4edu ? 10u : (a0) == 0x1001a4f4u ? 11u : (a0) == 0x1001a50du ? 12u : (a0) == 0x1001a51au ? 13u : (a0) == 0x1001a525u ? 14u : (a0) == 0x1001a52au ? 15u : (a0) == 0x1001a532u ? 16u : (a0) == 0x1001a546u ? 17u : (a0) == 0x1001a551u ? 18u : (a0) == 0x1001a557u ? 19u : (a0) == 0x1001a571u ? 20u : (a0) == 0x1001a595u ? 21u : (a0) == 0x1001a59bu ? 22u : (a0) == 0x1001a5a7u ? 23u : (a0) == 0x1001a5abu ? 24u : (a0) == 0x1001a61bu ? 25u : (a0) == 0x1001a627u ? 26u : (a0) == 0x1001a62bu ? 27u : (a0) == 0x1001a640u ? 28u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
