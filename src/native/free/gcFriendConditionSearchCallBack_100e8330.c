/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8330 */
#define XI_TYPED
#include "gcFriendConditionSearchCallBack_100e8330.h"
#include "gcFriendPolDbFormRelease_100e8160.h"
#include "gcFriendPolDbTableRelease_100e7ea0.h"
#include "sqPlayOnlineGetFixedFormResourceString_103118b7.h"

uint32_t gcFriendConditionSearchCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_520 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1312)))
#define l_51c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1308)))
#define l_518 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1304)))
#define l_514 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1300)))
#define l_510 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1296)))
#define l_50c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1292)))
#define l_508 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1288)))
#define l_504 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1284)))
#define l_500 (*(struct o_1020c9a0_v915 *)(uintptr_t)(xi_my + (-1280)))
#define l_400 (*(struct o_1008db40_v732 *)(uintptr_t)(xi_my + (-1024)))
#define l_200 (*(struct o_1008db40_v732 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_520;
    struct o_10005a40_v6732 l_51c;
    struct o_10005a40_v6732 l_518;
    struct o_10005a40_v6732 l_514;
    struct o_10005a40_v6732 l_510;
    struct o_10005a40_v6732 l_50c;
    struct o_10005a40_v6732 l_508;
    struct o_10005a40_v6732 l_504;
    struct o_1020c9a0_v915 l_500;
    struct o_1008db40_v732 l_400;
    struct o_1008db40_v732 l_200;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e8341;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_100e8383;
        case 3:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e8387;
        case 4:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e83ce;
        case 5:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e83ec;
        case 6:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e83fb;
        case 7:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e8402;
        case 8:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e840c;
        case 9:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e841b;
        case 10:
            eax = (uintptr_t)((struct o_100e7ee0_2 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100e8429;
        default:
            break;
    }
E_100e8330:;
    if (arg1 != 0xffffeb34u)
    {
    E_100e8383:;
        if (((int32_t)arg1) < 0)
        {
            edx = in_edx;
        }
        else
        {
        E_100e8387:;
            l_504.f_0 = 0x200u;
            l_508.f_0 = (uintptr_t)(&l_200);
            l_50c.f_0 = 0x200u;
            l_510.f_0 = (uintptr_t)(&l_400);
            t5 = ((struct o_100e19a0_v0 *)g_104df770)->f_82c;
            l_514.f_0 = t5;
            t6 = ((struct o_100e19a0_v0 *)g_104df770)->f_80c;
            l_518.f_0 = t6;
            t7 = ((struct o_100e19a0_v0 *)g_104df770)->f_804;
            l_51c.f_0 = t7;
            t8 = (uintptr_t)((struct o_100e19a0_v0 *)g_104df770)->f_5e8;
            l_520.f_0 = t8;
            *out_eax = t8;
            *out_edx = t7;
            t9 = XI_CALL_AT(-1260, (uintptr_t)c_100f1a00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 13u, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)(&l_400), (uintptr_t)0x200u, (uintptr_t)(&l_200), (uintptr_t)0x200u, (uintptr_t)l_500.f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_500.p_4)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_500.p_8)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_500.p_c)->f_0, (uintptr_t)((struct o_100013c0_t3 *)&l_500.p_10)->f_0);
            t10 = (*out_edx);
            if (((int32_t)t9) < 0)
            {
                edx = t10;
            }
            else
            {
            E_100e83ce:;
                l_504.f_0 = (uintptr_t)(&l_400);
                l_508.f_0 = (uintptr_t)(&l_200);
                *out_edx = (uintptr_t)(&l_200);
                *out_eax = XI_CALL_AT(-1280, (uintptr_t)((struct o_100e19a0_v0 *)g_104df770)->f_828, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_400), (uintptr_t)(&l_200), (uintptr_t)(&l_400));
                t11 = (*out_edx);
                edx = t11;
            }
        }
    }
    else
    {
    E_100e8341:;
        t1 = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)(((struct o_100e19a0_v0 *)g_104df770)->f_82c)]);
        l_504.f_0 = t1;
        l_508.f_0 = 0xffu;
        l_50c.f_0 = (uintptr_t)(&l_500);
        l_510.f_0 = 3u;
        *out_eax = (uintptr_t)(&l_500);
        t2 = (sqPlayOnlineGetFixedFormResourceString(((void *)(*out_ecx)), edx), 0u);
        l_514.f_0 = (uintptr_t)(&l_500);
        l_518.f_0 = (uintptr_t)(&g_103d3c84);
        *out_edx = g_104df770;
        t3 = g_104df770;
        *out_eax = XI_CALL_AT(-1296, (uintptr_t)((struct o_100e19a0_v0 *)t3)->f_828, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_500), (uintptr_t)(&g_103d3c84), (uintptr_t)(&l_500));
        t4 = (*out_edx);
        edx = t4;
    }
E_100e83ec:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_5ec == 0)
    {
        eax = g_104df770;
    E_100e8402:;
        ((struct o_100e7bd0_v19 *)eax)->f_3d4 = 2u;
    }
    else
    {
        eax = g_104df770;
        ecx = (uintptr_t)((struct o_100e19a0_v0 *)g_104df770)->f_5ec;
    E_100e83fb:;
        *out_eax = ((XI_AT(-1284) gcFriendPolDbTableRelease((*out_eax), out_ecx, out_edx, 0u)), 0u);
        t12 = (*out_edx);
        edx = t12;
    }
E_100e840c:;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_808 == 0)
    {
        eax = g_104df770;
        goto L_100e8429;
    }
    eax = g_104df770;
    ecx = (uintptr_t)((struct o_100e19a0_v0 *)g_104df770)->f_808;
E_100e841b:;
    *out_eax = eax;
    t13 = ((XI_AT(-1284) gcFriendPolDbFormRelease((*out_eax), out_ecx, out_edx, 0u)), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13 & 0xffffff00u;
L_100e8429:;
E_100e8429:;
    ((struct o_100e7ee0_v19 *)eax)->f_5f0 = 2u;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef l_200
#undef l_400
#undef l_500
#undef l_504
#undef l_508
#undef l_50c
#undef l_510
#undef l_514
#undef l_518
#undef l_51c
#undef l_520

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendConditionSearchCallBack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) gcFriendConditionSearchCallBack(((a0) == 0x100e8341u ? 1u : (a0) == 0x100e8383u ? 2u : (a0) == 0x100e8387u ? 3u : (a0) == 0x100e83ceu ? 4u : (a0) == 0x100e83ecu ? 5u : (a0) == 0x100e83fbu ? 6u : (a0) == 0x100e8402u ? 7u : (a0) == 0x100e840cu ? 8u : (a0) == 0x100e841bu ? 9u : (a0) == 0x100e8429u ? 10u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
