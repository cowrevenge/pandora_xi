/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwConfirmConst_1023e420.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void IwConfirmConst(uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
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

    t1 = (XI_GLOBAL(uint32_t, 0x10669008u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x30u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x18u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x20u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x14u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x34u), (uint32_t)(0u));
    t2 = (XI_GLOBAL(uint32_t, 0x10669008u));
    xi_st32(XI_PTR(unsigned char *, t2 + 0x14u), (uint32_t)(2u));
    *out_ebx = 0u;
    *out_eax = t2;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t3 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x18u), 0x103883dcu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x10669008u)) + 0x30u;
    *out_eax = eax;
    *out_edx = edx;
    t6 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), t5, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_eax = eax;
    t8 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103883dcu, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    esi = eax;
    eax = t8;
    if ((int32_t)esi >= 0) goto L_1023e487;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    { *out_eax = 0xffffffffu; return; }
L_1023e487: ;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669008u)) + 0x14u)); return; }
}
