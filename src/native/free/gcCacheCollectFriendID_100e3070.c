/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3070 */
#define XI_TYPED
#include "gcCacheCollectFriendID_100e3070.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "gcFriendValidCheck_100e75f0.h"

/* not converted yet: gcFriendGet */
#ifdef XI_JUDGE32
#include "gcFriendGet_100e6320.h"
#define gcFriendGet(a0) ((uintptr_t)(uint32_t)(gcFriendGet)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcFriendGet(uintptr_t);
#endif
/* not converted yet: gcFriendRealCheck */
#ifdef XI_JUDGE32
#include "gcFriendRealCheck_100e76a0.h"
#define gcFriendRealCheck(a0, a1) (gcFriendRealCheck)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcFriendRealCheck(uintptr_t, uintptr_t *);
#endif
/* not converted yet: gcFriendActiveCheck */
#ifdef XI_JUDGE32
#include "gcFriendActiveCheck_100e7810.h"
#define gcFriendActiveCheck(a0, a1) (gcFriendActiveCheck)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcFriendActiveCheck(uintptr_t, uintptr_t *);
#endif
/* not converted yet: gcFriendActiveCharContentsCheckFfxi */
#ifdef XI_JUDGE32
#include "gcFriendActiveCharContentsCheckFfxi_100e7870.h"
#define gcFriendActiveCharContentsCheckFfxi(a0, a1) (gcFriendActiveCharContentsCheckFfxi)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcFriendActiveCharContentsCheckFfxi(uintptr_t, uintptr_t *);
#endif
/* not converted yet: gcFriendFfxiWorldNoGet */
#ifdef XI_JUDGE32
#include "gcFriendFfxiWorldNoGet_100e78a0.h"
#define gcFriendFfxiWorldNoGet(a0, a1) (gcFriendFfxiWorldNoGet)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcFriendFfxiWorldNoGet(uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkWndFriendMain_fn_100e78d0 */
#ifdef XI_JUDGE32
#include "YkWndFriendMain_fn_100e78d0_100e78d0.h"
#define YkWndFriendMain_fn_100e78d0(a0, a1) (YkWndFriendMain_fn_100e78d0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkWndFriendMain_fn_100e78d0(uintptr_t, uintptr_t *);
#endif
uint32_t gcCacheCollectFriendID(uintptr_t *arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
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
    uintptr_t t20;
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
        t1 = ((struct o_100d9a40_v9 *)ecx)->f_80;
        *out_eax = t1;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t2 = (NetCellFont_GetRecordWordFwd(t1, eax, out_ecx, out_edx), 0u);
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
            t11 = (gcFriendRealCheck(esi, out_eax), (*out_eax));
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
                t14 = (gcFriendActiveCheck(esi, out_eax), (*out_eax));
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
                    t17 = (gcFriendActiveCharContentsCheckFfxi(esi, out_eax), (*out_eax));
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
                        t20 = (gcFriendFfxiWorldNoGet(esi, out_eax), (*out_eax));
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
                            t22 = (YkWndFriendMain_fn_100e78d0(esi, out_eax), (*out_eax));
                            arg2[(uint16_t)edi] = t22;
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
    return (uint32_t)eax;
}

#undef gcFriendGet
#undef gcFriendRealCheck
#undef gcFriendActiveCheck
#undef gcFriendActiveCharContentsCheckFfxi
#undef gcFriendFfxiWorldNoGet
#undef YkWndFriendMain_fn_100e78d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheCollectFriendID(a0, a1, a2, a3, a4, a5, a6, a7) gcCacheCollectFriendID((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
