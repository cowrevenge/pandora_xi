/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021fb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawTwoDigitValue_1021fb10.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"

void MenuPanels_DrawTwoDigitValue(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x5cu);
    pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))), 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), 0xaau, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10385f1cu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ecx = arg3;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    pnx_esp = pnx_sp0_src - 0x18u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10385f1cu, in_ebp, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1 + 0x10u));
    (draw_string(arg1 + 0x10u, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x28u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return;
}
