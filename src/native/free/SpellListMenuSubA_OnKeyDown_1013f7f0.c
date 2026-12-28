/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SpellListMenuSubA_OnKeyDown_1013f7f0.h"
#include "AbilitySortMenu_do_SetTargetActionCallBack_1013f880.h"
#include "KaMenuMount_Open_10226490.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

void SpellListMenuSubA_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    case 0x1013f7f8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013f7f8;
    case 0x1013f803u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013f803;
    case 0x1013f80au: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013f80a;
    case 0x1013f815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013f815;
    case 0x1013f81bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013f81b;
    case 0x1013f826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013f826;
    case 0x1013f82cu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013f82c;
    case 0x1013f835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013f835;
    case 0x1013f83cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013f83c;
    case 0x1013f841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013f841;
    case 0x1013f844u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013f844;
    case 0x1013f84fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013f84f;
    case 0x1013f855u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013f855;
    case 0x1013f85eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013f85e;
    case 0x1013f861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013f861;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = (menu_abisortw_fn_10222b90(1u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1013f815:
    *out_edx = edx;
    return;
L_1013f81b: ;
E_1013f81b:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = (menu_abisortw_fn_10222b90(3u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1013f826:
    *out_edx = edx;
    return;
L_1013f82c: ;
E_1013f82c:
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x7fu, 0u, (uint32_t)(int16_t)arg2 - 1u, 0u, in_edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_1013f835:
    if ((uint8_t)eax == 0u) goto L_1013f861;
E_1013f83c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (AbilitySortMenu_do_SetTargetActionCallBack(0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1013f841:
    *out_edx = edx;
    return;
L_1013f844: ;
E_1013f844:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (menu_abisortw_fn_10222b90(2u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1013f84f:
    *out_edx = edx;
    return;
L_1013f855: ;
E_1013f855:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (KaMenuMount_Open(1u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1013f85e:
L_1013f861: ;
E_1013f861:
    *out_edx = edx;
    return;
}
