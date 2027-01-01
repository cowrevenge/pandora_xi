/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lnowin_fn_1013f160_1013f160.h"
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void menu_lnowin_fn_1013f160(uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = CTkLoot_destroy_notice_menu((XI_GLOBAL(uint32_t, 0x10578214u)), (*out_eax), (pnx_sp0_src - 0x4u), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x1036ff40u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
