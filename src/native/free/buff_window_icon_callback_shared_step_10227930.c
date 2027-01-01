/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "buff_window_icon_callback_shared_step_10227930.h"
#include "KaMenuBuff_do_dtor_10227af0.h"

void buff_window_icon_callback_shared_step(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld16(XI_PTR(unsigned char *, param_2 * 2u + param_1 + 0x290u));
    t2 = KaMenuBuff_do_dtor(XI_CAST(unsigned char *, param_1), t1, t1, in_edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    eax = t2;
    if ((int32_t)eax >= 0) goto L_10227953;
    reg_esi = in_esi;
    { *out_eax = 0u; return; }
L_10227953: ;
    xi_st8(XI_PTR(unsigned char *, eax + param_1 + 0x268u), (uint8_t)(1u));
    reg_esi = in_esi;
    { *out_eax = eax * 0x10u + param_1 + 0x68u; return; }
}
