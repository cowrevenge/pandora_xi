/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Iw_menu_ptc_vup_1023e260.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void Iw_menu_ptc_vup(uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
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

    t1 = (XI_GLOBAL(uint32_t, 0x1066900cu));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x14u), (uint32_t)(0u));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x103883b4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x1066900cu)) + 0x18u;
    *out_eax = t4;
    *out_edx = edx;
    t5 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), t4, (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103883b4u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t7 = (*out_edx);
    edx = t7;
    *out_edx = edx;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066900cu)) + 0x1cu)); return; }
}
