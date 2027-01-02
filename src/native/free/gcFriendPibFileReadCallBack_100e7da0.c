/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7da0 */
#define XI_TYPED
#include "gcFriendPibFileReadCallBack_100e7da0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "XiErrDispose_100182e0.h"
#include "fn_10312fd6_10312fd6.h"
#include "gcFriendPolDbTableRelease_100e7ea0.h"
#include "pol_viewer_api_slot_494_10310485.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t gcFriendPibFileReadCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t loc_c;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_100e7da0_v145 *t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100e7a20_v7 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7db1;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7dbc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7dc1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7dc4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7dd3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7dd8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7ddb;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7def;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_100e7e0c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_100e7e15;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e1b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e27;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e46;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e4b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e55;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e5b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e64;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e82;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e87;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e7e8a;
        default:
            break;
    }
E_100e7da0:;
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_5d8;
    *out_ecx = (uintptr_t)t1;
    *out_edx = in_edx;
    *out_eax = (pol_viewer_api_slot_e6c(((void *)(*out_ecx)), edx), 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    ecx = t2;
    edx = t3;
E_100e7db1:;
    if (((int32_t)arg1) >= 0)
    {
        goto L_100e7dc4;
    }
E_100e7dbc:;
    *out_eax = arg1;
    t4 = ((XI_AT(-4) gcFriendPolDbTableRelease((*out_eax), out_ecx, out_edx, 0u)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100e7dc1:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e7dc4:;
E_100e7dc4:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_5ec == 0)
    {
        eax = g_104df770;
        goto L_100e7ddb;
    }
    eax = g_104df770;
    ecx = (uintptr_t)((struct o_100e19a0_v0 *)g_104df770)->f_5ec;
E_100e7dd3:;
    *out_eax = eax;
    t6 = ((XI_AT(-4) gcFriendPolDbTableRelease((*out_eax), out_ecx, out_edx, 0u)), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100e7dd8:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e7ddb:;
E_100e7ddb:;
    if (((struct o_100e7da0_v107 *)eax)->f_5e0 == ((struct o_100e7da0_v107 *)eax)->f_5e4)
    {
        ecx = (uintptr_t)(&((struct o_100e7da0_v107 *)eax)->f_5e4);
        edx = ((struct o_100e7da0_v107 *)eax)->f_5e0;
        goto L_100e7e1b;
    }
    ecx = (uintptr_t)(&((struct o_100e7da0_v107 *)eax)->f_5e4);
    edx = ((struct o_100e7da0_v107 *)eax)->f_5e0;
E_100e7def:;
    *out_eax = (uint32_t)eax + 0x5d8u;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = (NetCellFont_AcquireIfFree(0xau, (uintptr_t)c_100f19d0, (uintptr_t)c_100f19f0, (*out_esi), out_eax, out_ecx, &pnx_callee_edi, out_edx), (struct o_100e7a20_v7 *)0);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    edx = t10;
    loc_8 = ecx;
    ecx = t9;
    loc_c = (uint32_t)eax + 0x5d8u;
    eax = (uintptr_t)t8;
E_100e7e0c:;
    *out_eax = (uintptr_t)((struct o_100e7a20_v7 *)eax);
    *out_edx = edx;
    t11 = (NetCellFont_InitEntry((struct o_100f1340_0 *)((struct o_100e7a20_v7 *)eax), loc_c, loc_8, (uintptr_t)c_100e7da0, out_eax), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100e7e15:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e7e1b:;
E_100e7e1b:;
    t13 = (uint32_t)((struct o_100e7da0_v141 *)eax)->f_5dc;
    *out_eax = t13;
    t14 = (pol_viewer_api_slot_494(((void *)(*out_ecx)), edx), (struct o_100e7da0_v145 *)0);
    eax = (uintptr_t)t14;
E_100e7e27:;
    t15 = g_104df770;
    ((struct o_100e19a0_v0 *)t15)->f_5e8 = ((struct o_100e7da0_v145 *)eax);
    if (((struct o_100e19a0_v0 *)g_104df770)->f_5e8 != 0)
    {
        eax = (uintptr_t)((struct o_100e19a0_v0 *)g_104df770)->f_5e8;
        ecx = t15;
        edx = g_104df770;
        goto L_100e7e5b;
    }
    eax = (uintptr_t)((struct o_100e19a0_v0 *)g_104df770)->f_5e8;
    ecx = t15;
    edx = g_104df770;
E_100e7e46:;
    *out_eax = eax;
    *out_ecx = ecx;
    t16 = ((XI_AT(-4) gcFriendPolDbTableRelease((*out_eax), out_ecx, out_edx, 0u)), 0u);
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_100e7e4b:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = ((XI_AT(-8) XiErrDispose(0x7d3u, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100e7e55:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e7e5b:;
E_100e7e5b:;
    t21 = ((struct o_100e7da0_v172 *)eax)->a_20[0].f_0_4;
    *out_eax = t21;
    t22 = (uint32_t)(XI_AT(-8) fn_10312fd6(t21, out_ecx));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_100e7e64:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_80c = eax;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_80c != 0)
    {
        eax = g_104df770;
        goto L_100e7e8a;
    }
    eax = g_104df770;
    ecx = ((struct o_100e19a0_v0 *)g_104df770)->f_80c;
E_100e7e82:;
    *out_eax = eax;
    t24 = ((XI_AT(-4) gcFriendPolDbTableRelease((*out_eax), out_ecx, out_edx, 0u)), 0u);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_100e7e87:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e7e8a:;
E_100e7e8a:;
    ((struct o_100e7bd0_v19 *)eax)->f_3d4 = 2u;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendPibFileReadCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) gcFriendPibFileReadCallBack(((a0) == 0x100e7db1u ? 1u : (a0) == 0x100e7dbcu ? 2u : (a0) == 0x100e7dc1u ? 3u : (a0) == 0x100e7dc4u ? 4u : (a0) == 0x100e7dd3u ? 5u : (a0) == 0x100e7dd8u ? 6u : (a0) == 0x100e7ddbu ? 7u : (a0) == 0x100e7defu ? 8u : (a0) == 0x100e7e0cu ? 9u : (a0) == 0x100e7e15u ? 10u : (a0) == 0x100e7e1bu ? 11u : (a0) == 0x100e7e27u ? 12u : (a0) == 0x100e7e46u ? 13u : (a0) == 0x100e7e4bu ? 14u : (a0) == 0x100e7e55u ? 15u : (a0) == 0x100e7e5bu ? 16u : (a0) == 0x100e7e64u ? 17u : (a0) == 0x100e7e82u ? 18u : (a0) == 0x100e7e87u ? 19u : (a0) == 0x100e7e8au ? 20u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
