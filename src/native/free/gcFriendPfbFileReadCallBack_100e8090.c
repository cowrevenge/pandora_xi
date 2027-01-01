/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8090 */
#define XI_TYPED
#include "gcFriendPfbFileReadCallBack_100e8090.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "XiErrDispose_100182e0.h"
#include "gcFriendPolDbFormRelease_100e8160.h"
#include "pol_viewer_api_slot_498_10310490.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t gcFriendPfbFileReadCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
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
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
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
            goto E_100e80a1;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e80ac;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e80b1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e80b4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e80c3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e80c8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e80cb;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e80df;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_100e80fc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_100e8105;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e810b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e8117;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e8135;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e813a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e8144;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100e814a;
        default:
            break;
    }
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_7f4;
    *out_ecx = (uintptr_t)t1;
    *out_edx = in_edx;
    pol_viewer_api_slot_e6c(((void *)(*out_ecx)), (*out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
E_100e80a1:;
    if (((int32_t)arg1) >= 0)
    {
        goto L_100e80b4;
    }
E_100e80ac:;
    *out_eax = arg1;
    {
        *out_edx = edx;
        (XI_AT(-4) gcFriendPolDbFormRelease((*out_eax), out_ecx, out_edx));
        t4 = 0u;
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100e80b1:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e80b4:;
E_100e80b4:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_808 == 0)
    {
        eax = g_104df770;
        goto L_100e80cb;
    }
    eax = g_104df770;
    ecx = (uintptr_t)((struct o_100e19a0_v0 *)g_104df770)->f_808;
E_100e80c3:;
    *out_eax = eax;
    {
        *out_edx = edx;
        (XI_AT(-4) gcFriendPolDbFormRelease((*out_eax), out_ecx, out_edx));
        t6 = 0u;
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100e80c8:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e80cb:;
E_100e80cb:;
    if (((struct o_100e8090_v93 *)eax)->f_7fc == ((struct o_100e8090_v93 *)eax)->f_800)
    {
        ecx = (uintptr_t)(&((struct o_100e8090_v93 *)eax)->f_800);
        edx = ((struct o_100e8090_v93 *)eax)->f_7fc;
        goto L_100e810b;
    }
    ecx = (uintptr_t)(&((struct o_100e8090_v93 *)eax)->f_800);
    edx = ((struct o_100e8090_v93 *)eax)->f_7fc;
E_100e80df:;
    *out_eax = (uint32_t)eax + 0x7f4u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_edi = reg_edi;
        t8 = (NetCellFont_AcquireIfFree(0xau, (uintptr_t)c_100f19d0, (uintptr_t)c_100f19f0, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), ((struct o_100e7a20_v7 *)pnx_callee_eax));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    edx = t10;
    loc_8 = ecx;
    ecx = t9;
    loc_c = (uint32_t)eax + 0x7f4u;
    eax = (uintptr_t)t8;
E_100e80fc:;
    *out_eax = (uintptr_t)((struct o_100e7a20_v7 *)eax);
    *out_edx = edx;
    t11 = (NetCellFont_InitEntry((struct o_100f1340_0 *)((struct o_100e7a20_v7 *)eax), loc_c, loc_8, (uintptr_t)c_100e8090, &pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100e8105:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e810b:;
E_100e810b:;
    t13 = (uint32_t)((struct o_100e8090_v130 *)eax)->f_7f8;
    *out_eax = t13;
    *out_edx = edx;
    t14 = pol_viewer_api_slot_498(((void *)(*out_ecx)), (*out_edx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100e8117:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_804 = eax;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_804 != 0)
    {
        eax = g_104df770;
        goto L_100e814a;
    }
    eax = g_104df770;
    ecx = ((struct o_100e19a0_v0 *)g_104df770)->f_804;
E_100e8135:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        *out_edx = edx;
        (XI_AT(-4) gcFriendPolDbFormRelease((*out_eax), out_ecx, out_edx));
        t16 = 0u;
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_100e813a:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = ((XI_AT(-8) XiErrDispose(0x7d3u, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100e8144:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e814a:;
E_100e814a:;
    ((struct o_100e7ee0_v19 *)eax)->f_5f0 = 2u;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendPfbFileReadCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) gcFriendPfbFileReadCallBack(((a0) == 0x100e80a1u ? 1u : (a0) == 0x100e80acu ? 2u : (a0) == 0x100e80b1u ? 3u : (a0) == 0x100e80b4u ? 4u : (a0) == 0x100e80c3u ? 5u : (a0) == 0x100e80c8u ? 6u : (a0) == 0x100e80cbu ? 7u : (a0) == 0x100e80dfu ? 8u : (a0) == 0x100e80fcu ? 9u : (a0) == 0x100e8105u ? 10u : (a0) == 0x100e810bu ? 11u : (a0) == 0x100e8117u ? 12u : (a0) == 0x100e8135u ? 13u : (a0) == 0x100e813au ? 14u : (a0) == 0x100e8144u ? 15u : (a0) == 0x100e814au ? 16u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
