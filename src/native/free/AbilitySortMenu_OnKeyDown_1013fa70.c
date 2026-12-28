/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013fa70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenu_OnKeyDown_1013fa70.h"
#include "AbilitySortMenu_do_SetTargetActionCallBack_1013f880.h"
#include "KaMenuMount_Open_10226490.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

void AbilitySortMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t15;
    uint32_t t16;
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
    case 0x1013fa78u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013fa78;
    case 0x1013fa83u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013fa83;
    case 0x1013fa8au: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013fa8a;
    case 0x1013fa9bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013fa9b;
    case 0x1013faacu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013faac;
    case 0x1013fabdu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013fabd;
    case 0x1013facdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013facd;
    case 0x1013fad5u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013fad5;
    case 0x1013fae6u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013fae6;
    case 0x1013faf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1013faf2;
    default: break;
    }
E_1013fa70:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013faf2;
    }
E_1013fa78:
    if ((uint32_t)(int16_t)arg2 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_1013faf2;
    }
E_1013fa83:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1013faf8u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1013fa8au: goto L_1013fa8a;
    case 0x1013fa9bu: goto L_1013fa9b;
    case 0x1013faacu: goto L_1013faac;
    case 0x1013fabdu: goto L_1013fabd;
    case 0x1013fad5u: goto L_1013fad5;
    case 0x1013fae6u: goto L_1013fae6;
    default: XI_TRAP(0x1013fa83u, "switch");
    }
    return;
L_1013fa8a: ;
E_1013fa8a:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = (menu_abisortw_fn_10222b90(4u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
    return;
L_1013fa9b: ;
E_1013fa9b:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = (menu_abisortw_fn_10222b90(1u, 1u, 1u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    *out_edx = t14;
    return;
L_1013faac: ;
E_1013faac:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = (menu_abisortw_fn_10222b90(3u, 1u, 1u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    *out_edx = t12;
    return;
L_1013fabd: ;
E_1013fabd:
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x7fu, 0u, (uint32_t)(int16_t)arg2 - 1u, 0u, in_edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t8;
        goto L_1013faf2;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_1013facd:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (AbilitySortMenu_do_SetTargetActionCallBack(0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_1013fad5: ;
E_1013fad5:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (menu_abisortw_fn_10222b90(2u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_1013fae6: ;
E_1013fae6:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (KaMenuMount_Open(1u, 1u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1013faf2: ;
E_1013faf2:
    *out_edx = edx;
    return;
}
