/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5c50 */
#define XI_TYPED
#include "menu_link_open_group_search_101e5c50.h"

/* not converted yet: gcCacheGetQueryGrpInfoArea */
#ifdef XI_JUDGE32
#include "gcCacheGetQueryGrpInfoArea_100e1af0.h"
#define gcCacheGetQueryGrpInfoArea(a0, a1, a2) (gcCacheGetQueryGrpInfoArea)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void gcCacheGetQueryGrpInfoArea(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FFWCaInitQueryGroupInfo */
#ifdef XI_JUDGE32
#include "FFWCaInitQueryGroupInfo_10103f60.h"
#define FFWCaInitQueryGroupInfo(a0) (FFWCaInitQueryGroupInfo)((uint32_t *)(uintptr_t)(a0))
#else
extern void FFWCaInitQueryGroupInfo(uintptr_t);
#endif
/* not converted yet: menu_link_open_group_search_store_members_helper */
#ifdef XI_JUDGE32
#include "menu_link_open_group_search_store_members_helper_10107660.h"
#define menu_link_open_group_search_store_members_helper(a0, a1) (menu_link_open_group_search_store_members_helper)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void menu_link_open_group_search_store_members_helper(uintptr_t, uintptr_t);
#endif
/* not converted yet: menu_link_open_group_search_store_members_helper_a */
#ifdef XI_JUDGE32
#include "menu_link_open_group_search_store_members_helper_a_10107670.h"
#define menu_link_open_group_search_store_members_helper_a(a0, a1) (menu_link_open_group_search_store_members_helper_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void menu_link_open_group_search_store_members_helper_a(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndSearchList_OpenSearch */
#ifdef XI_JUDGE32
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#ifdef XI_STACK
#define YkWndSearchList_OpenSearch(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YkWndSearchList_OpenSearch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define YkWndSearchList_OpenSearch(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YkWndSearchList_OpenSearch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t YkWndSearchList_OpenSearch(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchList_OpenSearch(sp, ...) (YkWndSearchList_OpenSearch)(__VA_ARGS__)
#endif
void menu_link_open_group_search(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t a_4;
    a_4 = arg1;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101e5c50_v52 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101e5c6c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101e5c77;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101e5c8a;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101e5c8d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101e5c9c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101e5ca9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101e5cac;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8;
            loc_4 = l_4;
            goto E_101e5cc1;
        default:
            break;
    }
E_101e5c50:;
    l_4 = in_esi;
    l_8 = in_edi;
    l_c = arg1;
    l_10 = 0u;
    l_14 = 0u;
    l_18 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = in_edx;
    t1 = gcGroupComlinkActiveGet((uintptr_t)self, arg1, (uintptr_t)(&a_4), 0u, 0u, eax, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        loc_4 = in_esi;
        loc_8 = in_edi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101e5c6c:;
        *out_edi = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = (gcCacheGetQueryGrpInfoArea(out_eax, out_ecx, out_edx), ((struct o_101e5c50_v52 *)(*out_eax)));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            loc_4 = in_esi;
            loc_8 = in_edi;
        }
        else
        {
            eax = (uintptr_t)t4;
            ecx = t5;
            edx = t6;
            esi = (uintptr_t)t4;
        E_101e5c77:;
            l_c = (uintptr_t)((struct o_101e5c50_v52 *)esi);
            *out_edx = edx;
            (FFWCaInitQueryGroupInfo((uintptr_t)((struct o_101e5c50_v52 *)esi)), 0u);
            t7 = (*out_edx);
            if (((uint8_t)arg1) == 1u)
            {
                edx = t7;
                goto L_101e5c9c;
            }
            edx = t7;
        E_101e5c8a:;
            if (((uint8_t)arg1) != 2u)
            {
                eax = ((uint8_t)arg1) - 2u;
                goto L_101e5cac;
            }
        E_101e5c8d:;
            l_c = *((uintptr_t *)arg1);
            l_10 = (uintptr_t)((struct o_101e5c50_v72 *)esi);
            *out_eax = ((uint8_t)arg1) - 2u;
            *out_edx = *((uintptr_t *)arg1);
            t8 = *((uintptr_t *)arg1);
            t9 = (menu_link_open_group_search_store_members_helper_a((uintptr_t)((struct o_101e5c50_v72 *)esi), t8), 0u);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        L_101e5ca9:;
        E_101e5ca9:;
        L_101e5cac:;
        E_101e5cac:;
            l_c = arg1;
            l_10 = 0u;
            l_14 = 0u;
            l_18 = 0u;
            l_1c = esi;
            l_20 = 3u;
            YkWndSearchList_OpenSearch(-36, 0x0u, (uintptr_t)(*(&g_10662e98.f_68c)), 0u, 0u, arg1, 3u, esi, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            loc_4 = l_4;
            loc_8 = l_8;
        }
    }
E_101e5cc1:;
    *out_esi = loc_4;
    *out_edi = loc_8;
    return;
L_101e5c9c:;
E_101e5c9c:;
    l_c = *((uintptr_t *)arg1);
    l_10 = (uintptr_t)((struct o_101e5c50_v102 *)esi);
    *out_eax = arg1;
    *out_edx = edx;
    t11 = (menu_link_open_group_search_store_members_helper((uintptr_t)((struct o_101e5c50_v102 *)esi), *((uintptr_t *)arg1)), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    goto L_101e5ca9;
}

#undef gcCacheGetQueryGrpInfoArea
#undef gcGroupComlinkActiveGet
#undef FFWCaInitQueryGroupInfo
#undef menu_link_open_group_search_store_members_helper
#undef menu_link_open_group_search_store_members_helper_a
#undef YkWndSearchList_OpenSearch
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link_open_group_search(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) menu_link_open_group_search(((a0) == 0x101e5c6cu ? 1u : (a0) == 0x101e5c77u ? 2u : (a0) == 0x101e5c8au ? 3u : (a0) == 0x101e5c8du ? 4u : (a0) == 0x101e5c9cu ? 5u : (a0) == 0x101e5ca9u ? 6u : (a0) == 0x101e5cacu ? 7u : (a0) == 0x101e5cc1u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
