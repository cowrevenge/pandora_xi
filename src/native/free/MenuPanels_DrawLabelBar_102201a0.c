/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102201a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawLabelBar_102201a0.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"

void MenuPanels_DrawLabelBar(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, param_3), 0u, param_1, param_2, 0x80808080u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    reg_edi = param_1;
    *out_edx = param_1 + 0x18u;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(param_4)); YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, param_2 + 8u), 0u, param_1 + 0x18u, param_2 + 8u, (pnx_sp0_src - 0x1cu), out_ecx); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    { pnx_callee_eax = (*out_eax); (draw_string(param_1 + 0x10u, param_2, param_5, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}
