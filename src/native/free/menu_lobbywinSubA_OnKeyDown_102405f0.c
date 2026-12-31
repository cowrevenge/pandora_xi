/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102405f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lobbywinSubA_OnKeyDown_102405f0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_RequestJumpWindow_10124b70.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "LobbyMenuProc_shared_step_1023ffd0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t menu_lobbywinSubA_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = (*out_eax);
    uint32_t edx = (*out_edx);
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
    case 0x10240601u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10240601;
    case 0x10240610u: self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10240610;
    case 0x1024061fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024061f;
    case 0x10240636u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10240636;
    case 0x10240641u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10240641;
    case 0x10240645u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10240645;
    case 0x1024064eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024064e;
    case 0x10240656u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10240656;
    case 0x1024065bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024065b;
    case 0x10240664u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10240664;
    case 0x10240676u: self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10240676;
    case 0x102406acu: eax = (*out_eax); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102406ac;
    default: break;
    }
E_102405f0:
    if (xi_ld32(self + (28)) == 1u)
    {
        eax = xi_ld32(self + (28));
        edx = 1u;
        goto L_102406ac;
    }
E_10240601:
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = 1u;
        goto L_102406ac;
    }
E_10240610:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102406b0u + xi_ld8(XI_PTR(unsigned char *, 0x102406c0u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1024061fu: goto L_1024061f;
    case 0x10240636u: goto L_10240636;
    case 0x10240676u: goto L_10240676;
    case 0x102406acu: eax = (uint32_t)(int16_t)arg1 - 1u; edx = 1u; goto L_102406ac;
    default: XI_TRAP(0x10240618u, "switch");
    }
    return 0;
L_1024061f: ;
E_1024061f:
    t22 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(self + (24), (uint32_t)(t22));
    *out_eax = t22;
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t23 = (uint32_t)(uintptr_t)(LobbyMenuProc_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t24), edx, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return t26;
L_10240636: ;
E_10240636:
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (24)) * 4u + 0x20u)) != 0u)
    {
        eax = xi_ld32(self + (24));
        goto L_1024064e;
    }
    eax = xi_ld32(self + (24));
E_10240641:
    if (eax == 1u) goto L_1024064e;
E_10240645:
    *out_eax = eax;
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = (uint32_t)(uintptr_t)(YmSePlayBeep((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t16;
    return t15;
L_1024064e: ;
E_1024064e:
    if (!((XI_GLOBAL(uint8_t, 0x10456a4cu)) & 1u)) goto L_10240664;
E_10240656:
    if (eax != 2u) goto L_10240664;
E_1024065b:
    *out_eax = eax;
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = (uint32_t)(uintptr_t)(YmSePlayBeep((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t18 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t18;
    return t17;
L_10240664: ;
E_10240664:
    xi_st32(self + (28), (uint32_t)(1u));
    t19 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t19) + (93), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t20 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t19), edx, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t21;
    return t20;
L_10240676: ;
E_10240676:
    xi_st32(self + (24), (uint32_t)(3u));
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (LobbyMenuProc_shared_step((unsigned char *)(uintptr_t)(uintptr_t)(self), eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
    t5 = xi_ld16(XI_PTR(unsigned char *, t2) + (24));
    xi_st16(XI_PTR(unsigned char *, t4) + (76), (uint16_t)((uint16_t)(t5 + 1u)));
    t6 = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (8))) + (76));
    *out_eax = t4;
    *out_edx = t6;
    t7 = CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_CAST(struct CTkMenuCtrlData *, xi_ld32(XI_PTR(unsigned char *, t2) + (8))), t6, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), t6, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    t10 = CTkMouse_RequestJumpWindow(XI_CAST(unsigned char *, t9), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t11), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_102406ac: ;
E_102406ac:
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}
