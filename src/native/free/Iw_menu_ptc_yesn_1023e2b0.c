/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Iw_menu_ptc_yesn_1023e2b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void Iw_menu_ptc_yesn(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    t1 = (XI_GLOBAL(uint32_t, 0x10669004u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x30u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xa5e1u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x18u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x20u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0xa5e0u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x14u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x18u), (uint32_t)(param_1));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x1cu), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x14u), (uint32_t)(param_3));
    *out_ebx = 0u;
    *out_edx = param_3;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x18u), 0x103883c8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x30u;
    *out_eax = t4;
    *out_edx = edx;
    t5 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), t4, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103883c8u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    esi = eax;
    eax = t7;
    if ((int32_t)esi >= 0) goto L_1023e339;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    { *out_eax = 0xffffffffu; return; }
L_1023e339: ;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669004u)) + 0x14u)); return; }
}
