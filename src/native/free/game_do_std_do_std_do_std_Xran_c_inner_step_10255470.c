/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_do_std_do_std_Xran_c_inner_step_10255470.h"
#include "png_bit_math_routine_a_102545b0.h"

void game_do_std_do_std_do_std_Xran_c_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == arg2) goto L_1025548c;
    eax = in_eax;
    edx = in_edx;
    esi = arg1;
L_1025547e: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (png_bit_math_routine_a(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (esi + 0x30u != arg2)
    {
        eax = t1;
        edx = t2;
        esi = esi + 0x30u;
        goto L_1025547e;
    }
L_1025548c: ;
    return;
}
