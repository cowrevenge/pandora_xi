/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10242060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyMenu_OnKeyDown_10242060.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_lobbywin_fn_102421e0_102421e0.h"

void LobbyMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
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
    if (xi_ld32(self + (28)) == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10242181;
    }
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_10242181;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10242188u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10242097u: goto L_10242097;
    case 0x102420e8u: goto L_102420e8;
    case 0x10242139u: goto L_10242139;
    case 0x10242169u: goto L_10242169;
    case 0x10242181u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_10242181;
    default: XI_TRAP(0x10242090u, "switch");
    }
    return;
L_10242097: ;
    t16 = (uint32_t)(int16_t)arg2 - 1u;
    XI_GLOBAL(uint32_t, 0x1066908cu) = (uint32_t)(t16);
;
    if (t16 == xi_ld32(self + (24)))
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        ecx = xi_ld32(self + (24));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        eax = (XI_GLOBAL(uint32_t, 0x1066908cu));
    }
    xi_st32(self + (24), (uint32_t)(eax));
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0xacu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066908cu));
        edx = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
        goto L_10242181;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1066908cu));
    edx = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
    edi = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0xacu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = (uint32_t)(uintptr_t)((menu_lobbywin_fn_102421e0(0u, (struct menu_lobbywin *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_sf, in_ebp, in_ebx, edi, in_esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u));
    t18 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10487fb0u) = (uint32_t)(edi);
;
    *out_edx = t18;
    return;
L_102420e8: ;
    if ((XI_GLOBAL(uint32_t, 0x10669084u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669084u));
        edx = in_edx;
        goto L_10242181;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10669084u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edx = in_edx;
        goto L_10242181;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0x68u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
        edx = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0x68u));
        goto L_10242121;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
    edx = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0x68u));
L_10242116: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    d10 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t9;
    xi_fpush(pnx_st, pnx_top, d10);
    return;
L_10242121: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t11 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), ecx, 0u, edx, &pnx_callee_edx), 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    *out_edx = t13;
    t14 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t12), t12, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t15 = machine_edx;
    *out_edx = t15;
    return;
L_10242139: ;
    t5 = (uint32_t)(int16_t)arg2 - 1u;
    XI_GLOBAL(uint32_t, 0x1066908cu) = (uint32_t)(t5);
;
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t5 * 0xb0u + 0x68u)) == 0u)
    {
        eax = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t5 * 0xb0u + 0x68u));
        ecx = t5 * 5u;
        edx = t5 * 0xb0u;
        goto L_10242116;
    }
    eax = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t5 * 0xb0u + 0x68u));
    ecx = t5 * 5u;
    edx = t5 * 0xb0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    t7 = xi_ld32(self + (8));
    xi_st32(self + (28), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t7) + (93), (uint8_t)(1u));
    *out_edx = t6;
    return;
L_10242169: ;
    t2 = xi_ld32(self + (8));
    xi_st32(self + (28), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t2) + (93), (uint8_t)(1u));
    XI_GLOBAL(uint32_t, 0x1066908cu) = (uint32_t)(0xffffffffu);
;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (SetMusicTrackVolume_B(XI_CAST(unsigned char *, t2), t2, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
L_10242181: ;
    *out_edx = edx;
    return;
}
