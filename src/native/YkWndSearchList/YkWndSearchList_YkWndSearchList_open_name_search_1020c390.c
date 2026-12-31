/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_YkWndSearchList_open_name_search_1020c390.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_open_name_search_inner_step_10108010.h"
#include "YkWndSearchList_open_name_search_read_members_helper_10108030.h"

uint32_t YkWndSearchList_YkWndSearchList_open_name_search(uint32_t pnx_entry, struct YkWndSearchList *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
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
    switch (pnx_entry)
    {
    case 0x1020c39cu: eax = (*out_eax); self = XI_CAST(struct YkWndSearchList *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c39c;
    case 0x1020c3a5u: eax = (*out_eax); self = XI_CAST(struct YkWndSearchList *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c3a5;
    case 0x1020c3dcu: eax = (*out_eax); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c3dc;
    default: break;
    }
E_1020c390:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1020c3dc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1020c39c:
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)) goto L_1020c3dc;
E_1020c3a5:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = YkWndSearchList_InitInfo(XI_PTRP(unsigned char *, self), 1u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (FFWCaClrQueryZone(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (YkWndSearchList_open_name_search_read_members_helper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = YkWndSearchList_open_name_search_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu));
    t11 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), 1u, in_df, t10, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t12 & 0xffffff00u) | 1u;
L_1020c3dc: ;
E_1020c3dc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
