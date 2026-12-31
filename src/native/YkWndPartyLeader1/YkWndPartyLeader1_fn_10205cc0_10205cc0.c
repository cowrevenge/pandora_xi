/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10205cc0_10205cc0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "party_solicit_play_sound_10038070.h"

uint32_t YkWndPartyLeader1_fn_10205cc0(uint32_t pnx_entry, struct YkWndPartyLeader1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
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
    case 0x10205ccdu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205ccd;
    case 0x10205cd0u: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205cd0;
    case 0x10205ce3u: eax = (*out_eax); self = XI_CAST(struct YkWndPartyLeader1 *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205ce3;
    case 0x10205cecu: self = XI_CAST(struct YkWndPartyLeader1 *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205cec;
    case 0x10205cf2u: eax = (*out_eax); self = XI_CAST(struct YkWndPartyLeader1 *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205cf2;
    case 0x10205cf6u: self = XI_CAST(struct YkWndPartyLeader1 *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205cf6;
    case 0x10205cf7u: eax = (*out_eax); self = XI_CAST(struct YkWndPartyLeader1 *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205cf7;
    case 0x10205d01u: eax = (*out_eax); self = XI_CAST(struct YkWndPartyLeader1 *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205d01;
    case 0x10205d06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndPartyLeader1 *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205d06;
    case 0x10205d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10205d20;
    default: break;
    }
E_10205cc0:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10205ce3;
E_10205ccd:
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_10205d20;
    }
E_10205cd0:
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385400u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t2;
    return t1;
L_10205ce3: ;
E_10205ce3:
    if ((int16_t)arg2 > 0) goto L_10205cf6;
E_10205cec:
    if ((int16_t)arg2 < 9) goto L_10205cf6;
E_10205cf2:
    eax = 0u;
L_10205cf7: ;
E_10205cf7:
    self->field_0x14 = (uint32_t)((uint32_t)(int16_t)eax);
;
    if ((uint32_t)(int16_t)eax != 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)(int16_t)eax;
E_10205d01:
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (CTkMoneyCtrl_fn_10037b90(XI_PTRP(struct CTkMoneyCtrl *, self), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
E_10205d06:
    t5 = (self->field_0x14);
    *out_eax = t5;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = party_solicit_play_sound(t5, edx, 0u, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    t8 = (self->field_0x14);
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (FsConfig_setConfigValue(0xc7u, t8, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_10205d20: ;
E_10205d20:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10205cf6: ;
E_10205cf6:
    eax = arg2 - 1u;
    goto L_10205cf7;
}
