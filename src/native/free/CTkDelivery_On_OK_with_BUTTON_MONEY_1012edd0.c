/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012edd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_On_OK_with_BUTTON_MONEY_1012edd0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YmSePlayBeep_10037c50.h"

void CTkDelivery_On_OK_with_BUTTON_MONEY(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(int16_t)xi_ld16(self + (436)) == 9u) goto L_1012edea;
    eax = (uint32_t)(int16_t)xi_ld16(self + (436));
    if (eax != 0x10u) goto L_1012ee4d;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_1012ede5: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, in_esi, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1012edea: ;
    eax = 0u;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d8u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
L_1012edfa: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u) goto L_1012ee04;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_1012ee12;
L_1012ee04: ;
    if ((int32_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        ecx = ecx + 0x48u;
        edx = edx + 0x34u;
        goto L_1012edfa;
    }
    eax = eax + 1u;
    ecx = ecx + 0x48u;
    edx = edx + 0x34u;
L_1012ee3d: ;
    if (xi_ld16(self + (436)) != 0xau) goto L_1012ede5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, in_esi, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1012ee12: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), eax + 1u, 0u, in_df, eax + 1u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), eax + 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x1057824cu));
    t4 = (CTkMoneyCtrl_Open(t3, 0u, 0u, 0x1012ed80u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st16(self + (436), (uint16_t)(0xau));
    eax = t4;
    ecx = t5;
    edx = t6;
    goto L_1012ee3d;
L_1012ee4d: ;
    return;
}
