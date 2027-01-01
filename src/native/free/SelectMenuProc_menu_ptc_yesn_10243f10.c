/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10243f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SelectMenuProc_menu_ptc_yesn_10243f10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

uint32_t SelectMenuProc_menu_ptc_yesn(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10243f86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10243f86;
    case 0x10243f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10243f90;
    case 0x10243fd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; goto E_10243fd6;
    case 0x10243fddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; goto E_10243fdd;
    default: break;
    }

    t1 = (XI_GLOBAL(uint32_t, 0x10669004u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xa5e0u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xa5d8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x30u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xa5e1u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x18u), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x20u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x14u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xa5e4u), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xa5e8u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xa600u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u)) + 0xa5d8u), (uint32_t)(arg2));
    eax = (XI_GLOBAL(uint32_t, 0x10669080u)) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0x44u;
    ecx = (XI_GLOBAL(uint32_t, 0x10669004u));
    edx = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
    esi = (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x20u;
L_10243f86: ;
    E_10243f86: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, esi), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        esi = esi + 1u;
        goto L_10243f86;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t2;
    E_10243f90: ;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t4 = (*out_edx);
    *out_ebx = 0u;
    { pnx_callee_eax = (*out_eax); t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), 0x103883c8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_ecx);
    t7 = (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x30u;
    *out_edx = t7;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx)); t8 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), t7, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t9 = (*out_edx);
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103883c8u, (*out_esi), (pnx_sp0_src - 0x10u), out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x14u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669004u));
        goto L_10243fdd;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10669004u));
    E_10243fd6: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, eax + 0xa5d8u));
L_10243fdd: ;
    E_10243fdd: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0xffffffffu;
}
