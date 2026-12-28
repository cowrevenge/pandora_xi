/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204cd0 */
#define XI_TYPED
#include "YkWndParty_InfoCallBack_10204cd0.h"
#include "FFWCaSetAllianceID_10107650.h"
#include "FFWCaSetPartyID_10107640.h"

/* not converted yet: gcCacheGetQueryGrpInfoArea */
#ifdef XI_JUDGE32
#include "gcCacheGetQueryGrpInfoArea_100e1af0.h"
#define gcCacheGetQueryGrpInfoArea(a0, a1, a2) (gcCacheGetQueryGrpInfoArea)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void gcCacheGetQueryGrpInfoArea(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FFWCaInitQueryGroupInfo */
#ifdef XI_JUDGE32
#include "FFWCaInitQueryGroupInfo_10103f60.h"
#define FFWCaInitQueryGroupInfo(a0) (FFWCaInitQueryGroupInfo)((uint32_t *)(uintptr_t)(a0))
#else
extern void FFWCaInitQueryGroupInfo(uintptr_t);
#endif
/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) (TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) (TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
/* not converted yet: YkWndSearchList_OpenSearch */
#ifdef XI_JUDGE32
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#ifdef XI_STACK
#define YkWndSearchList_OpenSearch(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) (YkWndSearchList_OpenSearch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define YkWndSearchList_OpenSearch(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) (YkWndSearchList_OpenSearch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void YkWndSearchList_OpenSearch(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchList_OpenSearch(sp, ...) (YkWndSearchList_OpenSearch)(__VA_ARGS__)
#endif
void YkWndParty_InfoCallBack(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10204cd0_v30 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10204cda;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10204ce5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10204cf6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10204d03;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10204d0e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10204d41;
        default:
            break;
    }
E_10204cd0:;
    if (g_10664494 == 0)
    {
        eax = g_10664494;
        edx = in_edx;
    }
    else
    {
        eax = g_10664494;
    E_10204cda:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = (gcCacheGetQueryGrpInfoArea(out_eax, out_ecx, out_edx), ((struct o_10204cd0_v30 *)(*out_eax)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0)
        {
            eax = (uintptr_t)t1;
            edx = t3;
        }
        else
        {
            eax = (uintptr_t)t1;
            ecx = t2;
            edx = t3;
            esi = (uintptr_t)t1;
        E_10204ce5:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t4 = (FFWCaInitQueryGroupInfo((uintptr_t)((struct o_10204cd0_v30 *)esi)), 0u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (((uint8_t)arg1) != 5u)
            {
                eax = (t4 & 0xffffff00u) | ((uint8_t)arg1);
                edx = t6;
            E_10204d03:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = (FFWCaSetPartyID((struct o_100e1770_0 *)((struct o_100182e0_0 *)esi), arg2), 0u);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
            else
            {
                ecx = t5;
                edx = t6;
            E_10204cf6:;
                *out_eax = arg2;
                *out_edx = edx;
                t7 = (FFWCaSetAllianceID((struct o_10107650_0 *)((struct o_10204cd0_v59 *)esi), arg2, out_eax, out_ecx), (*out_eax));
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
        E_10204d0e:;
            *out_edx = edx;
            t11 = g_10664494;
            t12 = (YkWndSearchList_OpenSearch(-32, 0x0u, t11, 3u, esi, 0u, 0u, 0u, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t13 = (*out_ecx);
            t14 = (*out_edx);
            *out_edx = t14;
            t15 = XI_CALL_AT(-8, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xdu, (uintptr_t)0x13u);
            t16 = (*out_edx);
            *out_edx = t16;
            t17 = (TargetMenu_SetText(-16, g_1057847c, t15, 2u, eax, edx, esi, out_edx), 0u);
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
        }
    }
E_10204d41:;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

#undef gcCacheGetQueryGrpInfoArea
#undef FFWCaInitQueryGroupInfo
#undef TargetMenu_SetText
#undef YkWndSearchList_OpenSearch
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_InfoCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) YkWndParty_InfoCallBack(((a0) == 0x10204cdau ? 1u : (a0) == 0x10204ce5u ? 2u : (a0) == 0x10204cf6u ? 3u : (a0) == 0x10204d03u ? 4u : (a0) == 0x10204d0eu ? 5u : (a0) == 0x10204d41u ? 6u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
