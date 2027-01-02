/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100278c0 */
#define XI_TYPED
#include "Gfx_do_project_world_to_screen_100278c0.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "project_world_to_screen_100276f0.h"

uintptr_t Gfx_do_project_world_to_screen(struct o_10021280_v129 *param1, uintptr_t param2, uint32_t eax_out, uint32_t edx_out, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t self = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    *out_eax = param2;
    reg_ecx = self;
    *out_edx = edx_out;
    t1 = ((XI_AT(-16) project_world_to_screen((uintptr_t)param1, param2, (*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)reg_ecx;
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t4 = Gfx_NdcToScreen(param1, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_do_project_world_to_screen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) Gfx_do_project_world_to_screen((struct o_10021280_v129 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
