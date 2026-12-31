/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_fn_10143950_10143950.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "menu_mp_OnDrawCalc_inner_step_101420a0.h"
#include "menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_101420d0.h"
#include "menu_mp_fn_10141c20_10141c20.h"
#include "menu_mp_fn_10143930_10143930.h"

uint32_t menu_mp_fn_10143950(uint32_t pnx_entry, struct menu_mp *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = in_eax;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1014399bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mp *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014399b;
    case 0x101439a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mp *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101439a2;
    case 0x101439b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mp *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101439b5;
    case 0x101439beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mp *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101439be;
    case 0x101439c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mp *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101439c7;
    case 0x101439ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mp *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101439cc;
    default: break;
    }
E_10143950:
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
E_1014395b:
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2beu, 0u, pnx_esp, 0xeu, 0x2beu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t1, t1, 1u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        t4 = ((self->field_0x8) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76));
        *out_eax = t4;
        t5 = menu_mp_fn_10143930(XI_PTRP(struct menu_mp *, self), t4);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = menu_mp_fn_10141c20(t5, eax, (uint32_t *)(uintptr_t)(out_eax));
        t9 = (*out_edx);
        if ((uint16_t)t8 == 0u)
        {
            eax = t8;
            ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
            edx = t9;
            goto L_101439b5;
        }
        eax = t8;
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
E_1014399b:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            goto L_101439b5;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_101439a2:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t10 = CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, ecx), 0u, eax + 0x7400u, 0u, 0u, eax + 0x7400u, (*out_edx), (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
L_101439be: ;
E_101439be:
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = menu_mp_OnDrawCalc_inner_step();
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
E_101439c7:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t19 = menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby(XI_CAST(unsigned char *, ecx), 0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_101439cc:
    t22 = (XI_GLOBAL(uint16_t, 0x10485668u));
    self->field_0x46 = (uint16_t)((uint16_t)t22);
;
    t23 = (XI_GLOBAL(uint16_t, 0x1048566au));
    self->field_0x66 = (uint16_t)((uint16_t)t23);
;
    t24 = (XI_GLOBAL(uint16_t, 0x1048566cu));
    self->field_0x86 = (uint16_t)((uint16_t)t24);
;
    t25 = (XI_GLOBAL(uint16_t, 0x1048566eu));
    self->field_0xa6 = (uint16_t)((uint16_t)t25);
;
    t26 = (XI_GLOBAL(uint16_t, 0x10485670u));
    self->field_0xc6 = (uint16_t)((uint16_t)t26);
;
    t27 = (XI_GLOBAL(uint16_t, 0x10485672u));
    self->field_0xe6 = (uint16_t)((uint16_t)t27);
;
    t28 = (XI_GLOBAL(uint16_t, 0x10485674u));
    self->field_0x106 = (uint16_t)((uint16_t)t28);
;
    t29 = (XI_GLOBAL(uint16_t, 0x10485676u));
    self->field_0x126 = (uint16_t)((uint16_t)t29);
;
    t30 = (XI_GLOBAL(uint16_t, 0x10485664u));
    self->field_0x146 = (uint16_t)((uint16_t)t30);
;
    self->field_0x166 = (uint16_t)((XI_GLOBAL(uint16_t, 0x10485666u)));
;
    *out_esi = in_esi;
    *out_edx = ((edx | t23 | t26) & 0xffff0000u) | t29;
    return (uint32_t)(((eax | t24 | t27) & 0xffff0000u) | t30);
L_101439b5: ;
E_101439b5:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 0u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    goto L_101439be;
}
