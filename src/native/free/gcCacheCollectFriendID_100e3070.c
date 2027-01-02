/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3070 */
#define XI_TYPED
#include "gcCacheCollectFriendID_100e3070.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "YkWndFriendMain_fn_100e78d0_100e78d0.h"
#include "gcFriendActiveCharContentsCheckFfxi_100e7870.h"
#include "gcFriendActiveCheck_100e7810.h"
#include "gcFriendFfxiWorldNoGet_100e78a0.h"
#include "gcFriendGet_100e6320.h"
#include "gcFriendRealCheck_100e76a0.h"
#include "gcFriendValidCheck_100e75f0.h"

uint32_t gcCacheCollectFriendID(struct o_100e3070_v95 **arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_103601bc == 0)
    {
        ecx = g_103601bc;
        eax = in_eax;
        edx = in_edx;
        loc_4 = 0u;
    }
    else
    {
        ecx = g_103601bc;
        t1 = ((struct o_10013ad0_v21 *)ecx)->f_80;
        *out_eax = t1;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t2 = NetCellFont_GetRecordWordFwd(t1, (*out_eax), out_ecx, out_edx);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        loc_4 = t2;
    }
    if (((uint16_t)arg3) == 0u)
    {
        edi = 0u;
        goto L_100e3128;
    }
    ebx = 0u;
    edi = 0u;
L_100e30a3:;
    if (((int16_t)ebx) >= 300)
    {
        goto L_100e3128;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = gcFriendGet(ebx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        ecx = t6;
        edx = t7;
        esi = t5;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = gcFriendValidCheck(esi);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (((uint8_t)t8) == 0u)
        {
            eax = t8;
            ecx = t9;
            edx = t10;
        }
        else
        {
            ecx = t9;
            edx = t10;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t11 = (gcFriendRealCheck((struct o_100e7680_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
            }
            t12 = (*out_ecx);
            t13 = (*out_edx);
            if (((uint8_t)t11) == 0u)
            {
                eax = t11;
                ecx = t12;
                edx = t13;
            }
            else
            {
                ecx = t12;
                edx = t13;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t14 = (gcFriendActiveCheck((struct o_100e76c0_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
                }
                t15 = (*out_ecx);
                t16 = (*out_edx);
                if (((uint8_t)t14) == 0u)
                {
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                }
                else
                {
                    ecx = t15;
                    edx = t16;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t17 = (gcFriendActiveCharContentsCheckFfxi(esi, &pnx_callee_eax), pnx_callee_eax);
                    t18 = (*out_ecx);
                    t19 = (*out_edx);
                    if (((uint8_t)t17) == 0u)
                    {
                        eax = t17;
                        ecx = t18;
                        edx = t19;
                    }
                    else
                    {
                        ecx = t18;
                        edx = t19;
                        *out_edx = edx;
                        t20 = (gcFriendFfxiWorldNoGet((struct o_100e78a0_0 *)esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                        t21 = (*out_edx);
                        if ((uint16_t)t20 != loc_4)
                        {
                            eax = (uint16_t)t20;
                            ecx = loc_4;
                            edx = t21;
                        }
                        else
                        {
                            ecx = loc_4;
                            edx = t21;
                            t22 = (YkWndFriendMain_fn_100e78d0((struct o_100e78d0_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
                            arg2[(uint16_t)edi] = (struct o_100e3070_v95 *)t22;
                            eax = t22;
                            ecx = (uint16_t)edi;
                            edx = (uintptr_t)arg2;
                            edi = edi + 1u;
                        }
                    }
                }
            }
        }
    }
    if (((uint16_t)edi) < ((uint16_t)arg3))
    {
        ebx = ebx + 1u;
        goto L_100e30a3;
    }
L_100e3128:;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)edi);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheCollectFriendID(a0, a1, a2, a3, a4, a5, a6, a7) gcCacheCollectFriendID((struct o_100e3070_v95 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
