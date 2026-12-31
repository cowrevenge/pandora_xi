/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ee50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_On_OK_with_BUTTON_SLOTS_1012ee50.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkStringDlg_SetMode_1014f250.h"
#include "YmSePlayBeep_10037c50.h"

void CTkDelivery_On_OK_with_BUTTON_SLOTS(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint32_t)(int16_t)xi_ld16(self + (436)) == 9u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        esi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u;
        goto L_1012eef9;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (436));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    esi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u;
    if (eax != 0x10u) goto L_1012ef56;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + esi * 0x48u + 0x2c7d8u)) != 0u)
    {
        edx = esi * 9u;
        goto L_1012ee9e;
    }
    edx = esi * 9u;
    if (xi_ld8(XI_PTRP(unsigned char *, esi * 0x34u + (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        ecx = esi * 0xdu;
        goto L_1012ee9e;
    }
    eax = (esi * 3u & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, esi * 0x34u + (uint32_t)(uintptr_t)(self) + 0x14u));
    ecx = esi * 0xdu;
L_1012ee97: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, pnx_esp, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1012ee9e: ;
    if ((XI_GLOBAL(uint32_t, 0x10578470u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578470u));
        goto L_1012ee97;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578470u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_1012ee97;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (XI_GLOBAL(uint32_t, 0x10578470u));
    xi_st16(XI_PTR(unsigned char *, t2) + (348), (uint16_t)(0u));
    *out_edx = t2;
    (CTkStringDlg_SetMode(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578470u))), 2u, eax, (pnx_sp0_src - 0x10u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    t4 = (XI_GLOBAL(uint32_t, 0x10578470u));
    t5 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 2u, 0u, in_df, t4, in_ebp, in_ebx, in_edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, esi, (pnx_sp0_src - 0x14u), 2u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t6, 0u, t6, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_1012eef9: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + esi * 0x48u + 0x2c7d8u)) != 0u)
    {
        eax = esi * 9u;
        edx = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 0x48u + 0x2c7d8u));
        goto L_1012ef32;
    }
    eax = esi * 9u;
    if (xi_ld8(XI_PTRP(unsigned char *, esi * 0x34u + (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, esi * 0x34u + (uint32_t)(uintptr_t)(self) + 0x14u));
        ecx = esi * 3u;
        edx = esi * 0xdu;
        goto L_1012ef32;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, esi * 0x34u + (uint32_t)(uintptr_t)(self) + 0x14u));
    ecx = esi * 3u;
    edx = esi * 0xdu;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t8, 0u, t7, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_1012ef32: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (93), (uint8_t)(1u));
    xi_st32(self + (444), (uint32_t)(esi));
    xi_st16(self + (440), (uint16_t)(9u));
    xi_st16(self + (436), (uint16_t)(0x13u));
L_1012ef56: ;
    return;
}
