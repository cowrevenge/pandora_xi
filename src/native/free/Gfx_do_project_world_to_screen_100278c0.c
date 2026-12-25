/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100278c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_do_project_world_to_screen_100278c0.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "project_world_to_screen_100276f0.h"

uint32_t Gfx_do_project_world_to_screen(uint32_t param1, uint32_t param2, uint32_t eax_out, uint32_t edx_out, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = param2;
    *out_esi = param1;

    *out_eax = (project_world_to_screen(param1, param2, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    *out_eax = (Gfx_NdcToScreen(in_esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);

    *out_esi = saved_esi;

    *out_edx = edx_out;

    return eax_out;
    return 0u;
}
