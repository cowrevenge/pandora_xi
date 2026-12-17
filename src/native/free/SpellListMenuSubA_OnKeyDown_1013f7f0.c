/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SpellListMenuSubA_OnKeyDown_1013f7f0.h"
#include "AbilitySortMenu_do_SetTargetActionCallBack_1013f880.h"
#include "KaMenuMount_Open_10226490.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

void SpellListMenuSubA_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x1013f7f8u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1013f7f8;
    case 0x1013f803u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1013f803;
    case 0x1013f80au: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1013f80a;
    case 0x1013f815u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1013f815;
    case 0x1013f81bu: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1013f81b;
    case 0x1013f826u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1013f826;
    case 0x1013f82cu: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1013f82c;
    case 0x1013f835u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1013f835;
    case 0x1013f83cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1013f83c;
    case 0x1013f841u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1013f841;
    case 0x1013f844u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1013f844;
    case 0x1013f84fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1013f84f;
    case 0x1013f855u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1013f855;
    case 0x1013f85eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1013f85e;
    case 0x1013f861u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_1013f861;
    default: break;
    }
E_1013f7f0:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013f861;
    }
E_1013f7f8:
    if ((uint32_t)(int16_t)arg2 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_1013f861;
    }
E_1013f803:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1013f864u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1013f80au: goto L_1013f80a;
    case 0x1013f81bu: goto L_1013f81b;
    case 0x1013f82cu: goto L_1013f82c;
    case 0x1013f844u: goto L_1013f844;
    case 0x1013f855u: goto L_1013f855;
    default: XI_TRAP(0x1013f803u, "switch");
    }
    return;
L_1013f80a: ;
E_1013f80a:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t13 = (menu_abisortw_fn_10222b90(1u, 0u, 1u, 0u, 0u, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t14 = machine_edx;
    eax = t13;
    edx = t14;
E_1013f815:
    *out_edx = edx;
    return;
L_1013f81b: ;
E_1013f81b:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = (menu_abisortw_fn_10222b90(3u, 0u, 1u, 0u, 0u, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t12 = machine_edx;
    eax = t11;
    edx = t12;
E_1013f826:
    *out_edx = edx;
    return;
L_1013f82c: ;
E_1013f82c:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, in_ecx), 0x7fu, 0u, (uint32_t)(int16_t)arg2 - 1u, 0u, in_ecx, in_edx, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    eax = t6;
    ecx = t7;
    edx = t8;
E_1013f835:
    if ((uint8_t)eax == 0u) goto L_1013f861;
E_1013f83c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t9 = (AbilitySortMenu_do_SetTargetActionCallBack(0u, eax, ecx, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t10 = machine_edx;
    eax = t9;
    edx = t10;
E_1013f841:
    *out_edx = edx;
    return;
L_1013f844: ;
E_1013f844:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = (menu_abisortw_fn_10222b90(2u, 0u, 1u, 0u, 0u, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_1013f84f:
    *out_edx = edx;
    return;
L_1013f855: ;
E_1013f855:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (KaMenuMount_Open(1u, 0u, eax, 0u, ecx, 0u, edx, 0u, 0u), 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_1013f85e:
L_1013f861: ;
E_1013f861:
    *out_edx = edx;
    return;
}
