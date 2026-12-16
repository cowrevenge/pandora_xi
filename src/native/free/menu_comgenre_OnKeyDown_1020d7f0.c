/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020d7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_comgenre_OnKeyDown_1020d7f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "SearchCommentItemMenu_open_1020d9e0.h"
#include "SearchCommentLinkshellMenu_open_1020dab0.h"
#include "SearchCommentPartyMenu_open_1020d910.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_fn_10108070_10108070.h"
#include "menu_comgenre_OnKeyDown_shared_step_a_10108040.h"

void menu_comgenre_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1020d7fau: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d7fa;
    case 0x1020d802u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d802;
    case 0x1020d80au: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d80a;
    case 0x1020d80cu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d80c;
    case 0x1020d811u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d811;
    case 0x1020d862u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d862;
    case 0x1020d865u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d865;
    case 0x1020d875u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d875;
    case 0x1020d87cu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d87c;
    case 0x1020d883u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d883;
    case 0x1020d89du: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d89d;
    case 0x1020d8b7u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d8b7;
    case 0x1020d8bcu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d8bc;
    case 0x1020d8dfu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; zf = in_zf; sf = in_sf; goto E_1020d8df;
    default: break;
    }
E_1020d7f0:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = in_eax;
        edx = (XI_GLOBAL(uint32_t, 0x10664494u));
        goto L_1020d862;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1020d7fa:
    if (arg_0x4 != 5u)
    {
        eax = in_eax;
        goto L_1020d862;
    }
E_1020d802:
    if ((uint32_t)(int16_t)xi_ld16(self + (20)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (20));
        goto L_1020d865;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (20));
    zf = (uint32_t)(int16_t)xi_ld16(self + (20)) == 0u;
    sf = (int16_t)xi_ld16(self + (20)) < 0;
E_1020d80a:
    if (!(zf || sf))
    {
E_1020d80c:
        if ((int32_t)eax <= 2)
        {
E_1020d811:
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            (YkWndSearchList_fn_10108070(XI_CAST(uint32_t *, edx + 0x5cu), &pnx_callee_eax), 0u);
            t1 = in_ecx;
            t2 = in_edx;
            t3 = (uint32_t)(int16_t)arg_0x8 << 4u;
            *out_eax = t3;
            *out_edx = t2;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t4 = menu_comgenre_OnKeyDown_shared_step_a(edx + 0x5cu, t3);
            t5 = in_edx;
            *out_edx = t5;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            t6 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 1u, edx + 0x5cu, 1u, 0u, 0u, 0u, in_df, t4, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10664494u)), in_edi, in_edx, in_esi, t4, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t7 = in_edx;
            *out_edx = t7;
            t8 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385b04u, edx, 0u, &pnx_callee_edx), 0u);
            t9 = in_edx;
            *out_edx = t9;
            t10 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, edx, 0u, &pnx_callee_edx), 0u);
            t11 = in_edx;
            eax = t10;
            edx = t11;
        }
    }
L_1020d862: ;
E_1020d862:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_1020d865: ;
E_1020d865:
    if ((uint32_t)(int16_t)arg_0x8 - 4u > 3u)
    {
        eax = (eax & 0xffff0000u) | arg_0x8;
        ecx = (uint32_t)(int16_t)arg_0x8;
        edx = (uint32_t)(int16_t)arg_0x8 - 4u;
        goto L_1020d8df;
    }
    eax = (eax & 0xffff0000u) | arg_0x8;
    ecx = (uint32_t)(int16_t)arg_0x8;
    edx = (uint32_t)(int16_t)arg_0x8 - 4u;
E_1020d875:
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x1020d8fcu + edx * 4u));
    switch (t12 - XI_RD)
    {
    case 0x1020d87cu: goto L_1020d87c;
    case 0x1020d883u: goto L_1020d883;
    case 0x1020d89du: goto L_1020d89d;
    case 0x1020d8b7u: goto L_1020d8b7;
    default: XI_TRAP(0x1020d875u, "switch");
    }
    return;
L_1020d87c: ;
E_1020d87c:
    eax = (eax & 0xffffff00u) | (uint8_t)(eax << 4u | 3u);
L_1020d8bc: ;
E_1020d8bc:
    t15 = (XI_GLOBAL(uint32_t, 0x10663484u));
    xi_st8(XI_PTR(unsigned char *, t15) + (22), (uint8_t)(2u));
    xi_st8(XI_PTR(unsigned char *, t15) + (23), (uint8_t)((uint8_t)eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t16 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f868u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, 0x1036f868u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t17 = in_edx;
    *out_esi = in_esi;
    *out_edx = t17;
    return;
L_1020d883: ;
E_1020d883:
    arg_0x8 = (uint32_t)(ecx << 4u);
    t14 = (XI_GLOBAL(uint32_t, 0x106644ccu));
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    SearchCommentItemMenu_open((uint32_t *)(uintptr_t)(t14), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), edx); return;
L_1020d89d: ;
E_1020d89d:
    arg_0x8 = (uint32_t)(ecx << 4u);
    t13 = (XI_GLOBAL(uint32_t, 0x106644d0u));
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    SearchCommentLinkshellMenu_open((uint32_t *)(uintptr_t)(t13), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), edx); return;
L_1020d8b7: ;
E_1020d8b7:
    eax = (eax & 0xffffff00u) | (uint8_t)(eax << 4u | 1u);
    goto L_1020d8bc;
L_1020d8df: ;
E_1020d8df:
    arg_0x8 = (uint32_t)(ecx << 4u);
    t18 = (XI_GLOBAL(uint32_t, 0x106644c8u));
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    SearchCommentPartyMenu_open((uint32_t *)(uintptr_t)(t18), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), edx); return;
}
