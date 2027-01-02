/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b82a0 */
#define XI_TYPED
#include "FsTextInputDisplay_OnKeyDown_101b82a0.h"

uintptr_t FsTextInputDisplay_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_101b82b1;
        case 2:
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101b82c0;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_101b82d4;
        case 4:
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101b82e8;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_101b82fc;
        case 6:
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101b8310;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_101b8324;
        case 8:
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101b8338;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_101b834c;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101b8361;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101b8369;
        case 12:
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101b8377;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101b5800_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_101b8388;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 0x1cu)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_101b8388;
    }
E_101b82b1:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            goto L_101b8324;
        case 1:
            goto L_101b8310;
        case 2:
            ;
        case 14:
            goto L_101b8338;
        case 7:
            goto L_101b82e8;
        case 8:
            goto L_101b82fc;
        case 9:
            goto L_101b82c0;
        case 15:
            goto L_101b82d4;
        case 27:
            goto L_101b834c;
        case 28:
            goto L_101b8377;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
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
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_101b8388;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b82c0:;
E_101b82c0:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t32 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t33 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t32)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0u, (uintptr_t)0u);
    t34 = (*out_edx);
    *out_edx = t34;
    return t33;
L_101b82d4:;
E_101b82d4:;
    *out_eax = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    *out_edx = in_edx;
    t29 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t30 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t29)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t31 = (uint32_t)(*out_edx);
    *out_edx = t31;
    return t30;
L_101b82e8:;
E_101b82e8:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t26 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t27 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t26)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)6u, (uintptr_t)0u, (uintptr_t)0u);
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
L_101b82fc:;
E_101b82fc:;
    *out_eax = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    *out_edx = in_edx;
    t23 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t24 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t23)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)7u, (uintptr_t)0u, (uintptr_t)0u);
    t25 = (uint32_t)(*out_edx);
    *out_edx = t25;
    return t24;
L_101b8310:;
E_101b8310:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t20 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t21 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t20)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)0u);
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
L_101b8324:;
E_101b8324:;
    *out_eax = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    *out_edx = in_edx;
    t17 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t18 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t17)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)5u, (uintptr_t)0u, (uintptr_t)0u);
    t19 = (uint32_t)(*out_edx);
    *out_edx = t19;
    return t18;
L_101b8338:;
E_101b8338:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t14 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t15 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t14)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)0u);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_101b834c:;
E_101b834c:;
    *out_eax = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    *out_edx = in_edx;
    t5 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t6 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t5)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 0u);
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        ecx = g_10662d40;
        edx = t7;
        goto L_101b8369;
    }
    eax = t6;
    ecx = g_10662d40;
E_101b8361:;
    *out_eax = eax;
    *out_edx = ((struct o_101b5800_0 *)ecx)->a_0[0].f_0_4;
    t8 = ((struct o_101b5800_0 *)ecx)->a_0[0].f_0_4;
    t9 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t8)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b5800_0 *)ecx), (uintptr_t)0u, 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101b8369:;
E_101b8369:;
    *out_eax = ((struct o_101b5800_0 *)ecx)->a_0[0].f_0_4;
    *out_edx = (uint32_t)edx;
    t11 = ((struct o_101b5800_0 *)ecx)->a_0[0].f_0_4;
    t12 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t11)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b5800_0 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)8u, (uintptr_t)0u, (uintptr_t)0u);
    t13 = (uint32_t)(*out_edx);
    *out_edx = t13;
    return t12;
L_101b8377:;
E_101b8377:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t2 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t3 = XI_CALL_AT(0, (uintptr_t)((struct o_10017f10_v227 *)t2)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)8u, (uintptr_t)0u, (uintptr_t)0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101b8388:;
E_101b8388:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsTextInputDisplay_OnKeyDown(((a0) == 0x101b82b1u ? 1u : (a0) == 0x101b82c0u ? 2u : (a0) == 0x101b82d4u ? 3u : (a0) == 0x101b82e8u ? 4u : (a0) == 0x101b82fcu ? 5u : (a0) == 0x101b8310u ? 6u : (a0) == 0x101b8324u ? 7u : (a0) == 0x101b8338u ? 8u : (a0) == 0x101b834cu ? 9u : (a0) == 0x101b8361u ? 10u : (a0) == 0x101b8369u ? 11u : (a0) == 0x101b8377u ? 12u : (a0) == 0x101b8388u ? 13u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
