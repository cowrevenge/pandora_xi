/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10243e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SelectMenuProc_menu_ptc_yesn_a_10243e60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void SelectMenuProc_menu_ptc_yesn_a(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = (XI_GLOBAL(uint32_t, 0x10669004u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x30u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xa5e1u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x18u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x20u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xa5e0u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x14u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x18u), (uint32_t)(param_1));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x14u), (uint32_t)(1u));
    eax = (XI_GLOBAL(uint32_t, 0x10669080u));
    ecx = (XI_GLOBAL(uint32_t, 0x10669080u)) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0x44u;
    edx = (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x20u;
L_10243ebd: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = (eax & 0xffffff00u) | t2;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_10243ebd;
    }
    eax = (eax & 0xffffff00u) | t2;
    ecx = ecx + 1u;
    edx = edx + 1u;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_ebx = 0u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x103883c8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
    t7 = (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x30u;
    *out_eax = t7;
    *out_edx = edx;
    t8 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), t7, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103883c8u, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
    *out_ebx = in_ebx;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x14u)) == 0u; return; }
}
