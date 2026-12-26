/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_GetSingleton_1022b6b0.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "MenuPanels_do_GetBlock2CF54IfFlag_1022b6e0.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

void MenuPanels_do_GetSingleton(unsigned char *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = (uint16_t)arg_0x4;
    t2 = (XiAtelMess_fn_1022bda0((pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (MenuPanels_GetRowFirstCell(t2, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    t6 = arg_0x8;
    arg_0x4 = (uint32_t)(t4);
    arg_0x8 = (uint32_t)(t6);
    *out_edx = t5;
    MenuPanels_do_GetBlock2CF54IfFlag(0u, XI_CAST(unsigned char *, t6), arg_0x4, arg_0x8, in_cf, t4, in_ebp, in_ebx, in_edi, t5, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
}
