/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100278c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_do_project_world_to_screen_100278c0.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "project_world_to_screen_100276f0.h"

uint32_t Gfx_do_project_world_to_screen(uint32_t param1, uint32_t param2, uint32_t eax_out, uint32_t edx_out, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t self = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_eax = param2;
    reg_ecx = self;
    *out_edx = edx_out;
    t1 = (project_world_to_screen(param1, param2, (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t2 = reg_ecx;
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = Gfx_NdcToScreen(param1, (pnx_sp0_src - 0x14u), &pnx_callee_st, &pnx_callee_top, 0x27fu);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
