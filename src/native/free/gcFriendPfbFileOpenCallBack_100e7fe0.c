/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7fe0 */
#define XI_TYPED
#include "gcFriendPfbFileOpenCallBack_100e7fe0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "fn_10312fd6_10312fd6.h"
#include "gcFriendPolDbFormRelease_100e8160.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t gcFriendPfbFileOpenCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t loc_c;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    struct o_100e7a20_v7 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    void *t3;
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
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_100e7fed;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e7ff9;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e8001;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_100e8004;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e800e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e801a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e8022;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_100e8025;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e8031;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e804f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_100e8072;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_100e807b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_100e807e;
        default:
            break;
    }
    if (((int32_t)arg1) >= 0)
    {
        eax = g_104df770;
        goto L_100e8004;
    }
    eax = g_104df770;
E_100e7fed:;
    t1 = ((struct o_100e7fe0_v40 *)eax)->f_7f4;
    *out_eax = (uintptr_t)((struct o_100e7fe0_v40 *)eax);
    *out_ecx = (uintptr_t)t1;
    *out_edx = in_edx;
    t2 = pol_viewer_api_slot_e6c(((void *)(*out_ecx)), (*out_edx));
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
E_100e7ff9:;
    *out_eax = eax;
    {
        *out_edx = (uint32_t)edx;
        (XI_AT(-4) gcFriendPolDbFormRelease((*out_eax), out_ecx, out_edx));
        t5 = 0u;
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100e8001:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e8004:;
E_100e8004:;
    if (((struct o_100e7fe0_v60 *)eax)->f_808 == 0)
    {
        ecx = (uintptr_t)((struct o_100e7fe0_v60 *)eax)->f_808;
        goto L_100e8025;
    }
    ecx = (uintptr_t)((struct o_100e7fe0_v60 *)eax)->f_808;
E_100e800e:;
    t7 = ((struct o_100e7fe0_v63 *)eax)->f_7f4;
    *out_eax = (uintptr_t)((struct o_100e7fe0_v63 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t7;
    t8 = pol_viewer_api_slot_e6c(((void *)(*out_ecx)), (*out_edx));
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_100e801a:;
    *out_eax = eax;
    {
        *out_edx = edx;
        (XI_AT(-4) gcFriendPolDbFormRelease((*out_eax), out_ecx, out_edx));
        t11 = 0u;
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100e8022:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e8025:;
E_100e8025:;
    t13 = ((struct o_100e7fe0_v84 *)eax)->f_7fc;
    *out_eax = t13;
    t14 = (uint32_t)(XI_AT(-8) fn_10312fd6(t13, out_ecx));
    t15 = (uint32_t)(*out_edx);
    eax = t14;
    edx = t15;
E_100e8031:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_7f8 = eax;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_7f8 == 0)
    {
        eax = g_104df770;
    }
    else
    {
        eax = g_104df770;
        ecx = ((struct o_100e19a0_v0 *)g_104df770)->f_7f8;
    E_100e804f:;
        *out_eax = (uint32_t)eax + 0x7f4u;
        *out_ecx = ecx;
        *out_edx = (uint32_t)eax + 0x800u;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            pnx_callee_edi = reg_edi;
            t16 = (NetCellFont_AcquireIfFree(0xau, (uintptr_t)c_100f19d0, (uintptr_t)c_100f19f0, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), ((struct o_100e7a20_v7 *)pnx_callee_eax));
        }
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        ecx = t17;
        edx = t18;
        loc_8 = (uint32_t)eax + 0x800u;
        loc_c = (uint32_t)eax + 0x7f4u;
        eax = (uintptr_t)t16;
    E_100e8072:;
        *out_eax = (uintptr_t)((struct o_100e7a20_v7 *)eax);
        *out_edx = (uint32_t)edx;
        t19 = (NetCellFont_InitEntry((struct o_100f1340_0 *)((struct o_100e7a20_v7 *)eax), loc_c, loc_8, (uintptr_t)c_100e8090, &pnx_callee_eax), pnx_callee_eax);
        t20 = (uint32_t)(*out_edx);
        eax = t19;
        edx = t20;
    E_100e807b:;
    }
E_100e807e:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendPfbFileOpenCallBack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) gcFriendPfbFileOpenCallBack(((a0) == 0x100e7fedu ? 1u : (a0) == 0x100e7ff9u ? 2u : (a0) == 0x100e8001u ? 3u : (a0) == 0x100e8004u ? 4u : (a0) == 0x100e800eu ? 5u : (a0) == 0x100e801au ? 6u : (a0) == 0x100e8022u ? 7u : (a0) == 0x100e8025u ? 8u : (a0) == 0x100e8031u ? 9u : (a0) == 0x100e804fu ? 10u : (a0) == 0x100e8072u ? 11u : (a0) == 0x100e807bu ? 12u : (a0) == 0x100e807eu ? 13u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
