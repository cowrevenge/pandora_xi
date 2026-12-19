/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021fb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawTwoDigitValue_1021fb10.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"

void MenuPanels_DrawTwoDigitValue(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))), 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), 0xaau, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10385f1cu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ecx = arg3;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-52)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10385f1cu, arg3, in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t1 = in_ecx;
    t2 = in_edx;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1 + 0x10u));
    (draw_string(arg1 + 0x10u, arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0x80808080u, 0u, 0u), 0u);
    return;
}
