/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102269a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_102269a0_102269a0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

void menu_abisortw_fn_102269a0(uint32_t pnx_entry, struct menu_abisortw *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    case 0x102269b7u: edx = in_edx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102269b7;
    case 0x102269beu: ecx = in_ecx; edx = in_edx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102269be;
    case 0x102269c6u: ecx = in_ecx; edx = in_edx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102269c6;
    case 0x102269d1u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102269d1;
    case 0x102269eau: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102269ea;
    case 0x102269f3u: ecx = in_ecx; edx = in_edx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102269f3;
    case 0x10226a07u: ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10226a07;
    case 0x10226a0bu: ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10226a0b;
    case 0x10226a39u: edx = in_edx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10226a39;
    case 0x10226a4cu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10226a4c;
    default: break;
    }
E_102269a0:
    if ((uint32_t)(int16_t)arg1 - 1u > 7u) goto L_10226a39;
    edx = (self->field_0x40);
E_102269b7:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10226a50u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x102269beu: goto L_102269be;
    case 0x102269f3u: goto L_102269f3;
    case 0x10226a07u: goto L_10226a07;
    case 0x10226a39u: goto L_10226a39;
    default: XI_TRAP(0x102269b7u, "switch");
    }
    return;
L_102269be: ;
E_102269be:
    if ((int32_t)edx <= 0) goto L_10226a4c;
E_102269c6:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t10 = ((uint32_t (*)(void))(uintptr_t)0x10226950u)();
    t11 = in_ecx;
    t12 = in_edx;
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_102269ea;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102269d1:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t13 = in_edx;
    t14 = (self->field_0x8);
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t14, 1u, t14, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_esi = in_esi;
    return;
L_102269ea: ;
E_102269ea:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    *out_esi = in_esi;
    return;
L_102269f3: ;
E_102269f3:
    t9 = (self->field_0x8);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t9, 1u, (uint32_t)(int16_t)arg1 - 1u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_esi = in_esi;
    return;
L_10226a07: ;
E_10226a07:
    if ((int32_t)edx <= 0) goto L_10226a4c;
E_10226a0b:
    *out_edx = (XI_GLOBAL(uint32_t, 0x105781f8u));
    t2 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (KaHelpMes_ClearHelpMes(t2 + 0x20u, 2u, edx), 0u);
    t3 = in_edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10667144u));
    t5 = (XI_GLOBAL(uint32_t, 0x10667144u));
    t6 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0u, t3, &pnx_callee_edx), 0u);
    t7 = in_ecx;
    t8 = in_edx;
    (YmSePlayWindowSelect(XI_CAST(unsigned char *, t7), t7, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    *out_esi = in_esi;
    return;
L_10226a39: ;
E_10226a39:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), arg1, arg2, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t15 = (self->field_0x30);
    self->field_0x68 = (uint32_t)(t15);
;
L_10226a4c: ;
E_10226a4c:
    *out_esi = in_esi;
    return;
}
