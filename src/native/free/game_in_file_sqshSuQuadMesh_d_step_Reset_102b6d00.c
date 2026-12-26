/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_102b6d00.h"
#include "SqBounds_Reset_1028d9c0.h"
#include "game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step_102bacf0.h"

void game_in_file_sqshSuQuadMesh_d_step_Reset(uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    edi = arg1;
    eax = 0u;
    ecx = 0x63u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xa000au));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0x102b6dd0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x102b6de0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0x102b6e10u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0x10291280u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0x102b38d0u));
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqBounds_Reset(arg1 + 0x14u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (80), (uint32_t)(0x102b3840u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (304), (uint32_t)(1u));
    (game_in_file_sqshSuQuadMesh_d_step_Reset_inner_step(0u, ecx, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ebx, &pnx_callee_esi), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0x7f7fffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0x7f7fffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0x7f7fffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0xff7fffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0xff7fffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0xff7fffffu));
    return;
}
