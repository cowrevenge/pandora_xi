/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aeea0 */
#define XI_TYPED
#include "InitEvent2_Fv_native_100aeea0.h"
#include "GetActorNum_FUiPUiPUs_native_100af180.h"
#include "NowEventChar_100bd130.h"
#include "ReqChrData_100aec70.h"
#include "XiActor_IsLockedStatus_10083320.h"
#include "XiActor_SetCastMagicID_10085450.h"
#include "XiAtelBuff_EventNew_1008edc0.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "event_flag_bitmap_set_100af2c0.h"
#include "event_flag_bitmap_test_100af2f0.h"
#include "is_event_running_10087030.h"

uintptr_t InitEvent2_Fv_native(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uintptr_t l_14;
    struct o_10004ed0_0 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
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
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_100aeed4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aeef9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aef14;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aef2f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aef66;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aef74;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aef86;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aef91;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aef9e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aefa2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100aefe0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_100aeffd;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af007;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af010;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af01e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af03b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af048;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af04c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af064;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af096;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af0c0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af0d3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af0f9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af103;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af10d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af11f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af130;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af14d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100af161;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_100af175;
        default:
            break;
    }
E_100aeea0:;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_c.f_0 = 0u;
    t1 = g_10489904->f_0;
    l_4.f_0 = t1;
    t2 = (uintptr_t)(&g_10489904->p_4);
    l_8.f_0 = t2;
    if (((int32_t)t1) <= 0)
    {
        eax = t1;
        goto L_100af175;
    }
    ebx = ((uint32_t)t1 * 4u) >> 2u;
    esi = t2;
    loc_18 = in_ebx;
    loc_1c = in_ebp;
    loc_20 = in_esi;
    loc_24 = in_edi;
    loc_c = 0u;
    loc_4 = t1;
    loc_8 = t2;
L_100aeed4:;
E_100aeed4:;
    l_28.f_0 = (uintptr_t)(&l_14);
    l_2c.f_0 = (uintptr_t)(&l_10);
    t3 = ((uintptr_t *)esi)[(int32_t)ebx];
    l_30.f_0 = t3;
    l_10.f_0 = t3;
    *out_eax = t3;
    *out_edx = (uintptr_t)(&l_10);
    t4 = (XI_AT(-52) GetActorNum_FUiPUiPUs_native(0u, t3, &l_10, (uintptr_t)(&l_14), out_eax, out_edx));
    t5 = (*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        goto L_100aefe0;
    }
    edx = t5;
    ebp = (uintptr_t)(&((uintptr_t *)esi)[(int32_t)ebx]);
E_100aeef9:;
    l_28.f_0 = (uintptr_t)((struct o_1008edc0_3 *)ebp);
    t6 = l_14;
    l_2c.f_0 = t6;
    t7 = l_10.f_0;
    l_30.f_0 = t7;
    *out_eax = t6;
    t8 = (NowEventChar(t7, t6, (struct o_100bd130_2 *)((struct o_1008edc0_3 *)ebp), out_eax), (*out_eax));
    if (((uint8_t)t8) != 1u)
    {
        goto L_100aefe0;
    }
E_100aef14:;
    t9 = l_14;
    if (g_10480af0.a_0[(uint16_t)t9] == 0)
    {
        eax = t9;
        ecx = g_10480af0.a_0[(uint16_t)t9];
        edx = (uint16_t)t9;
        goto L_100af10d;
    }
    ecx = g_10480af0.a_0[(uint16_t)t9];
E_100aef2f:;
    t10 = ((struct o_10084a80_v2 *)ecx)->f_120 | 0x100u;
    ((struct o_10084a80_v2 *)ecx)->f_120 = t10;
    t11 = l_14;
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t11])->f_124 >> 0xcu) & 1u)
    {
        eax = t11;
        ecx = g_10480af0.a_0[(uint16_t)t11];
        edx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t11])->f_124 >> 0xcu;
        esi = t10;
        goto L_100af10d;
    }
    eax = t11;
    ecx = g_10480af0.a_0[(uint16_t)t11];
    edx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t11])->f_124 >> 0xcu;
    esi = t10;
E_100aef66:;
    if (((struct o_10099ae0_v415 *)ecx)->f_145 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10099ae0_v415 *)ecx)->f_145;
        goto L_100af10d;
    }
E_100aef74:;
    if (!((((struct o_10084a80_v2 *)ecx)->f_120 >> 9u) & 1u))
    {
        goto L_100af103;
    }
E_100aef86:;
    if (!(((uint32_t)g_1047fb40.f_0_4 >> 8u) & 1u))
    {
        edx = g_1047fb40.f_0_4;
        goto L_100af007;
    }
    edx = g_1047fb40.f_0_4;
E_100aef91:;
    l_28.f_0 = 0u;
    *out_eax = (XI_AT(-44) XiActor_SetCastMagicID((struct o_10085450_0 *)((struct o_100adf90_v547 *)ecx)->f_a0, 0u));
L_100aef9e:;
E_100aef9e:;
    eax = l_14;
L_100aefa2:;
E_100aefa2:;
    l_28.f_0 = (uintptr_t)((struct o_1008edc0_3 *)ebp);
    l_2c.f_0 = eax;
    t23 = l_10.f_0;
    l_30.f_0 = t23;
    *out_ebx = ebx;
    *out_eax = ((XI_AT(-52) XiAtelBuff_EventNew((struct o_1008edc0_0 *)g_10480af0.a_0[(uint16_t)eax], t23, eax, ((struct o_1008edc0_3 *)ebp), ebx, edi, (*out_edx), esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t24 = *(uint32_t *)&((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)l_14])->f_24;
    t25 = g_10480af0.a_0[(uint16_t)l_14];
    t26 = l_8.f_0;
    *(uint32_t *)&((struct o_10077950_v12 *)t25)->f_44 = (uint32_t)t24;
    t27 = *(uint32_t *)&((struct o_10077950_v12 *)t25)->f_28;
    *(uint32_t *)&((struct o_10077950_v12 *)t25)->f_48 = (uint32_t)t27;
    t28 = *(uint32_t *)&((struct o_10077950_v12 *)t25)->f_2c;
    ((struct o_10077950_v12 *)t25)->f_4c = t28;
    esi = t26;
L_100aefe0:;
E_100aefe0:;
    t40 = (uint32_t)l_c.f_0 + 1u;
    t41 = l_c.f_0;
    l_c.f_0 = t40;
    if (((int32_t)((uint32_t)t41 + 1u)) < ((int32_t)l_4.f_0))
    {
        ebx = ebx + ((uint32_t)((uintptr_t *)esi)[(int32_t)((uint32_t)t41)] >> 2u);
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_c = t40;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_100aeed4;
    }
    eax = t40;
E_100aeffd:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100af007:;
E_100af007:;
    if (((struct o_10084370_v0 *)ecx)->f_170 == 0x2fu)
    {
        goto L_100af04c;
    }
E_100af010:;
    l_28.f_0 = 0xffu;
    *out_eax = eax;
    *out_edx = edx;
    t12 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)ecx, 0xffu);
    t13 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        edx = t13;
        goto L_100af048;
    }
E_100af01e:;
    t14 = l_14;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t14])->f_1bc == 0u)
    {
        eax = t14;
        edx = g_10480af0.a_0[(uint16_t)t14];
        goto L_100af04c;
    }
    eax = t14;
    ecx = ((uint32_t)t14 & 0xff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t14])->f_1bc;
    edx = g_10480af0.a_0[(uint16_t)t14];
E_100af03b:;
    *out_edx = edx;
    t15 = is_event_running(eax);
    t16 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        goto L_100af161;
    }
    edx = t16;
L_100af048:;
E_100af048:;
    eax = l_14;
L_100af04c:;
E_100af04c:;
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)eax])->f_78 & 0xff000000u) == 0u)
    {
        ecx = g_10480af0.a_0[(uint16_t)eax];
    E_100af064:;
        l_28.f_0 = 0u;
        *out_eax = (XI_AT(-44) XiActor_SetCastMagicID((struct o_10085450_0 *)((struct o_100adf90_v547 *)ecx)->f_a0, 0u));
        ((struct o_100983a0_v17 *)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)l_14])->f_a0)->f_7d8 = 0x20202020u;
        eax = l_14;
    }
E_100af096:;
    t20 = ((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)eax])->f_120_4;
    if ((((uint32_t)t20 >> 0xfu) | ((uint32_t)t20 >> 0xeu)) & 1u)
    {
        goto L_100aefa2;
    }
    edx = (uint32_t)t20 >> 0xeu;
    edi = g_10480af0.a_0[(uint16_t)eax];
E_100af0c0:;
    *out_eax = eax;
    t21 = (uint32_t)XiActor_IsLockedStatus((struct o_10057010_2 *)((struct o_100aeea0_v330 *)edi)->f_a0, edx, out_edx);
    if (t21 == 0u)
    {
        goto L_100aef9e;
    }
E_100af0d3:;
    t22 = l_14;
    if ((((struct o_100983a0_v17 *)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t22])->f_a0)->f_88_1 & 0x20u) != 0u)
    {
        eax = t22;
        goto L_100aefa2;
    }
    eax = t22;
E_100af0f9:;
    g_1048990c = 8u;
L_100af103:;
E_100af103:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100af10d:;
E_100af10d:;
    l_28.f_0 = (uint32_t)((uint16_t)eax);
    *out_eax = (uint16_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = event_flag_bitmap_test((uint16_t)eax, eax);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (((uint8_t)t29) != 0u)
    {
        eax = t29;
    }
    else
    {
        ecx = t30;
        edx = t31;
    E_100af11f:;
        t32 = l_14;
        l_28.f_0 = t32;
        *out_esi = esi;
        *out_eax = t32;
        *out_edx = edx;
        t33 = ReqChrData(((void *)(*out_ecx)), t32, edx, out_eax, out_ecx, out_edx);
        t34 = (*out_edx);
        if (((uint8_t)t33) != 1u)
        {
            eax = t33;
        }
        else
        {
            eax = t33;
            edx = t34;
        E_100af130:;
            t35 = (uint16_t)l_14;
            l_28.f_0 = t35;
            *out_eax = eax;
            t36 = (event_flag_bitmap_set(t35), 0u);
            g_104886f0 = 0x78u;
            eax = t36;
        }
    }
E_100af14d:;
    t37 = l_1c.f_0;
    t38 = l_20.f_0;
    t39 = l_24.f_0;
    g_1048990c = 6u;
    *out_ebx = l_18.f_0;
    *out_esi = t38;
    *out_edi = t39;
    *out_ebp = t37;
    return (uint32_t)eax & 0xffffff00u;
L_100af161:;
E_100af161:;
    t17 = l_1c.f_0;
    t18 = l_20.f_0;
    t19 = l_24.f_0;
    g_1048990c = 7u;
    *out_ebx = l_18.f_0;
    *out_esi = t18;
    *out_edi = t19;
    *out_ebp = t17;
    return (uint32_t)eax & 0xffffff00u;
L_100af175:;
E_100af175:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define InitEvent2_Fv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) InitEvent2_Fv_native(((a0) == 0x100aeed4u ? 1u : (a0) == 0x100aeef9u ? 2u : (a0) == 0x100aef14u ? 3u : (a0) == 0x100aef2fu ? 4u : (a0) == 0x100aef66u ? 5u : (a0) == 0x100aef74u ? 6u : (a0) == 0x100aef86u ? 7u : (a0) == 0x100aef91u ? 8u : (a0) == 0x100aef9eu ? 9u : (a0) == 0x100aefa2u ? 10u : (a0) == 0x100aefe0u ? 11u : (a0) == 0x100aeffdu ? 12u : (a0) == 0x100af007u ? 13u : (a0) == 0x100af010u ? 14u : (a0) == 0x100af01eu ? 15u : (a0) == 0x100af03bu ? 16u : (a0) == 0x100af048u ? 17u : (a0) == 0x100af04cu ? 18u : (a0) == 0x100af064u ? 19u : (a0) == 0x100af096u ? 20u : (a0) == 0x100af0c0u ? 21u : (a0) == 0x100af0d3u ? 22u : (a0) == 0x100af0f9u ? 23u : (a0) == 0x100af103u ? 24u : (a0) == 0x100af10du ? 25u : (a0) == 0x100af11fu ? 26u : (a0) == 0x100af130u ? 27u : (a0) == 0x100af14du ? 28u : (a0) == 0x100af161u ? 29u : (a0) == 0x100af175u ? 30u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
