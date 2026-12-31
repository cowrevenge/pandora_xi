/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_CursorUpdateEdgeAxes_wrapper_10160c60.h"
#include "CTkMouse_CTkMouse_do_SetCursorShape_10124eb0.h"
#include "CTkMouse_fn_10124bc0_10124bc0.h"

uint32_t NetCellFont_CursorUpdateEdgeAxes_wrapper(uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x104E1D4Cu));

    *out_ecx = self;
    *out_eax = (CTkMouse_fn_10124bc0(0u, XI_CAST(struct CTkMouse *, self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));

    *out_ecx = (XI_GLOBAL(uint32_t, 0x104E1D4Cu));
    *out_eax = (CTkMouse_CTkMouse_do_SetCursorShape(0u, XI_CAST(struct CTkMouse *, (*out_ecx)), in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
