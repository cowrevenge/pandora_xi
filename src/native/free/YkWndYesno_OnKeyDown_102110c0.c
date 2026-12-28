/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102110c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_OnKeyDown_102110c0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuPrimitive_fn_1012cac0_1012cac0.h"
#include "YkWndYesno_OnDecide_10211370.h"
#include "YkWndYesno_close_102112b0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10211340_10211340.h"

void YkWndYesno_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102110cau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102110ca;
    case 0x102110dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102110da;
    case 0x102110deu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102110de;
    case 0x102110efu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102110ef;
    case 0x102110feu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102110fe;
    case 0x10211106u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211106;
    case 0x10211109u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211109;
    case 0x10211110u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211110;
    case 0x1021111bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021111b;
    case 0x10211122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211122;
    case 0x10211126u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211126;
    case 0x10211130u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211130;
    case 0x10211140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211140;
    case 0x10211147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211147;
    case 0x1021114bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021114b;
    case 0x10211156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211156;
    case 0x10211167u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211167;
    case 0x1021116eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021116e;
    case 0x10211172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211172;
    case 0x1021117cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021117c;
    case 0x10211183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211183;
    case 0x10211187u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211187;
    case 0x10211192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211192;
    case 0x1021119au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021119a;
    case 0x102111a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102111a6;
    case 0x102111bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102111bb;
    case 0x102111cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102111ca;
    case 0x102111ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102111ce;
    case 0x102111dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102111dc;
    case 0x102111eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102111ee;
    case 0x102111f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102111f9;
    case 0x10211203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211203;
    case 0x10211212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211212;
    case 0x10211216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211216;
    case 0x1021121bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021121b;
    case 0x1021121fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021121f;
    case 0x10211226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211226;
    case 0x10211233u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211233;
    case 0x10211238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10211238;
    case 0x1021123cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021123c;
    case 0x1021124bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1021124b;
    default: break;
    }
E_102110c0:
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_102110de;
    }
E_102110ca:
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_102110da:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_102110de: ;
E_102110de:
    if ((uint32_t)(int16_t)arg1 - 5u > 0x1bu)
    {
        edx = in_edx;
        goto L_1021123c;
    }
E_102110ef:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10211250u + xi_ld8(XI_PTR(unsigned char *, 0x10211264u + (uint32_t)(int16_t)arg1 - 5u)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x10211264u + (uint32_t)(int16_t)arg1 - 5u));
    switch (t4 - XI_RD)
    {
    case 0x102110feu: goto L_102110fe;
    case 0x10211130u: goto L_10211130;
    case 0x10211187u: goto L_10211187;
    case 0x1021121fu: goto L_1021121f;
    case 0x1021123cu: goto L_1021123c;
    default: XI_TRAP(0x102110f7u, "switch");
    }
    return;
L_102110fe: ;
E_102110fe:
    if (xi_ld32(self + (64)) == 0u)
    {
        eax = xi_ld32(self + (64));
        goto L_1021117c;
    }
    eax = xi_ld32(self + (64));
E_10211106:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1021114b;
    }
    eax = eax - 1u;
E_10211109:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1021124b;
    }
    eax = eax - 1u;
E_10211110:
    if ((uint16_t)arg2 != 1u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_10211126;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)arg2;
E_1021111b:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t26 = (uint32_t)(uintptr_t)((YkWndYesno_OnDecide(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10211122:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10211126: ;
E_10211126:
    if ((uint16_t)eax != 2u) goto L_1021124b;
L_10211130: ;
E_10211130:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578188u));
        goto L_1021124b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578188u));
E_10211140:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t28 = (menu_holdtime_fn_10211340((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_10211147:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_1021114b: ;
E_1021114b:
    if ((uint16_t)arg2 != 1u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg2;
        goto L_10211172;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)arg2;
E_10211156:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36));
        goto L_1021124b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36));
E_10211167:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t30 = (menu_holdtime_fn_10211340((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_1021116e:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10211172: ;
E_10211172:
    if ((uint16_t)eax != 2u) goto L_1021124b;
L_1021117c: ;
E_1021117c:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t32 = (uint32_t)(uintptr_t)((YkWndYesno_OnDecide(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10211183:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10211187: ;
E_10211187:
    if (xi_ld8(self + (57)) == 0u)
    {
        ecx = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(self + (57));
        goto L_10211216;
    }
    ecx = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(self + (57));
E_10211192:
    t7 = xi_ld32(self + (24));
    *out_eax = eax;
    *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t7), 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1021119a:
    if (xi_ld8(self + (58)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (58));
        goto L_102111ce;
    }
E_102111a6:
    t10 = xi_ld32(self + (8));
    xi_st32(self + (20), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t10, 1u, t10, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_102111bb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t13 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f618u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102111ca:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_102111ce: ;
E_102111ce:
    t15 = xi_ld32(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t16 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t15, 1u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t16;
E_102111dc:
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = (uint32_t)(uintptr_t)(CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_102111ee:
    t19 = xi_ld8(self + (59));
    xi_st8(self + (58), (uint8_t)(0u));
    if ((uint8_t)t19 != 0u)
    {
        eax = (eax & 0xffffff00u) | t19;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t19;
E_102111f9:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t20 = (CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, xi_ld32(self + (8))), 2u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_10211203:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t22 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f618u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_10211212:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10211216: ;
E_10211216:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t24 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_1021121b:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_1021121f: ;
E_1021121f:
    if (xi_ld32(self + (64)) == 0u)
    {
        eax = xi_ld32(self + (64));
        goto L_1021124b;
    }
    eax = xi_ld32(self + (64));
E_10211226:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36));
        goto L_1021124b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578188u))) + (36));
    ecx = (XI_GLOBAL(uint32_t, 0x10578188u));
E_10211233:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (CTkMenuPrimitive_fn_1012cac0(XI_CAST(uint32_t *, ecx)), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10211238:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_1021123c: ;
E_1021123c:
    t34 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    *out_eax = eax;
    *out_edx = t34;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t35 = (uint32_t)(uintptr_t)(YkWndYesno_close((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t34, (pnx_esp - 0x8u), t34, (uint32_t *)(uintptr_t)(out_edx)));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
L_1021124b: ;
E_1021124b:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
