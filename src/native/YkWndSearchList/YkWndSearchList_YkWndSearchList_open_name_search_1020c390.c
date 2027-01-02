/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c390 */
#define XI_TYPED
#include "YkWndSearchList_YkWndSearchList_open_name_search_1020c390.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_open_name_search_inner_step_10108010.h"
#include "YkWndSearchList_open_name_search_read_members_helper_10108030.h"

uint32_t YkWndSearchList_YkWndSearchList_open_name_search(uint32_t pnx_entry, struct o_1020c390_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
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
            self = ((struct o_1020c390_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1020c39c;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1020c390_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1020c3a5;
        case 3:
            eax = (*out_eax);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1020c3dc;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_1020c3dc;
    }
    eax = g_104dfd98;
E_1020c39c:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        goto L_1020c3dc;
    }
E_1020c3a5:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = YkWndSearchList_InitInfo((struct o_1020a600_0 *)self, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (FFWCaClrQueryZone((struct o_10107b40_0 *)(&self->a_18[17]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (YkWndSearchList_open_name_search_read_members_helper((struct o_10108030_0 *)(&self->a_18[17]), &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = YkWndSearchList_open_name_search_inner_step((uintptr_t *)(&self->a_18[17]));
    t11 = (*out_edx);
    t12 = (XI_AT(-36) YkWndSearchList_OpenSearch(0u, (uintptr_t)self, 0u, 0u, 0u, 2u, (uintptr_t)(&self->a_18[17]), 1u, in_df, t10, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_1020c3dc:;
E_1020c3dc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_YkWndSearchList_open_name_search(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) YkWndSearchList_YkWndSearchList_open_name_search(((a0) == 0x1020c39cu ? 1u : (a0) == 0x1020c3a5u ? 2u : (a0) == 0x1020c3dcu ? 3u : 0u), (struct o_1020c390_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
