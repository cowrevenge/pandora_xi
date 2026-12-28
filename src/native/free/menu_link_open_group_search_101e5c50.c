/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link_open_group_search_101e5c50.h"
#include "FFWCaInitQueryGroupInfo_10103f60.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "gcCacheGetQueryGrpInfoArea_100e1af0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "menu_link_open_group_search_store_members_helper_10107660.h"
#include "menu_link_open_group_search_store_members_helper_a_10107670.h"

void menu_link_open_group_search(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101e5c6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e5c6c;
    case 0x101e5c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101e5c77;
    case 0x101e5c8au: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101e5c8a;
    case 0x101e5c8du: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101e5c8d;
    case 0x101e5c9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101e5c9c;
    case 0x101e5ca9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101e5ca9;
    case 0x101e5cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101e5cac;
    case 0x101e5cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101e5cc1;
    default: break;
    }
E_101e5c50:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(gcGroupComlinkActiveGet((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, arg1, eax, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        loc_4 = in_esi;
        loc_8 = in_edi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_101e5c6c:
        *out_edi = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t4 = (gcCacheGetQueryGrpInfoArea((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            loc_4 = in_esi;
            loc_8 = in_edi;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            esi = t4;
E_101e5c77:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            (FFWCaInitQueryGroupInfo(XI_CAST(uint32_t *, esi)), 0u);
            t7 = (*out_edx);
            if ((uint8_t)arg1 == 1u)
            {
                edx = t7;
                goto L_101e5c9c;
            }
            edx = t7;
E_101e5c8a:
            if ((uint8_t)arg1 != 2u)
            {
                eax = (uint8_t)arg1 - 2u;
                goto L_101e5cac;
            }
E_101e5c8d:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
            *out_eax = (uint8_t)arg1 - 2u;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t9 = (menu_link_open_group_search_store_members_helper_a(XI_CAST(uint32_t *, esi), t8), 0u);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
L_101e5ca9: ;
E_101e5ca9:
L_101e5cac: ;
E_101e5cac:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(3u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663524u))), 3u, esi, 0u, 0u, 0u, arg1, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
E_101e5cc1:
    *out_esi = loc_4;
    *out_edi = loc_8;
    return;
L_101e5c9c: ;
E_101e5c9c:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t11 = (menu_link_open_group_search_store_members_helper(XI_CAST(uint32_t *, esi), xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    goto L_101e5ca9;
}
