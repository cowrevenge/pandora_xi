/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyUiSubA_OnKey_step_EnableDrawButtonALL_10238a10.h"
#include "CIwPassMenu_wraps_GetCurPos_1023da70.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

uint32_t LobbyUiSubA_OnKey_step_EnableDrawButtonALL(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (20)) == 1u)
    {
        eax = in_eax;
        goto L_10238a8d;
    }
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10238a64;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        goto L_10238a8d;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u))) + (8)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u))) + (8));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u))) + (8));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkMenuCtrlData_EnableDrawButtonALL(XI_CAST(unsigned char *, ecx), eax, 0u, edx, (pnx_esp - 0x4u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u))) + (8));
        *out_edx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u))) + (8));
        t4 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, (*out_ecx)), 2u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    xi_st32(self + (60), (uint32_t)(0xffffffffu));
    xi_st32(self + (20), (uint32_t)(1u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t7 & 0xffffff00u) | 1u;
L_10238a64: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = in_edx;
    t8 = (XI_GLOBAL(uint32_t, 0x1066901cu));
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = CIwPassMenu_wraps_GetCurPos(XI_CAST(unsigned char *, t8), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10238a82;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >= 0) goto L_10238a82;
    xi_st32(self + (24), (uint32_t)(1u));
    return (eax & 0xffffff00u) | 1u;
L_10238a82: ;
    xi_st32(self + (60), (uint32_t)(1u));
    xi_st32(self + (20), (uint32_t)(1u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t12;
L_10238a8d: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
