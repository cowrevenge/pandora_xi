/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_a_inner_step_102b7840.h"

void game_in_file_sqshSuQuadMesh_a_inner_step(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (76));
        loc_4 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
        goto L_102b78aa;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (76));
    edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    loc_4 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    arg_0x4 = (uint32_t)(arg4 + 4u);
    ebp = 0u;
    esi = arg4 + 4u;
L_102b786b: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == arg2) goto L_102b789a;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    edx = 0u;
    esi = ecx + esi * 0x28u;
    edi = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x28u + ecx + xi_ld32(XI_PTR(unsigned char *, 0x103c7b60u + arg3 * 4u)) * 4u));
L_102b7889: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == edi) goto L_102b78be;
    if ((int32_t)(edx + 1u) < 4)
    {
        edx = edx + 1u;
        esi = esi + 4u;
        goto L_102b7889;
    }
    edx = loc_4;
L_102b789a: ;
    t2 = arg_0x4 + 4u;
    arg_0x4 = (uint32_t)(t2);
    if ((int32_t)(ebp + 1u) < (int32_t)edx)
    {
        ebp = ebp + 1u;
        esi = t2;
        goto L_102b786b;
    }
L_102b78aa: ;
    xi_st32(XI_PTR(unsigned char *, arg2 * 0x28u + arg3 * 4u + ecx + 0x10u), (uint32_t)(0u));
    return;
L_102b78be: ;
    t1 = ecx + xi_ld32(XI_PTR(unsigned char *, arg4 + ebp * 4u + 4u)) * 0x28u;
    xi_st32(XI_PTR(unsigned char *, arg2 * 0x28u + arg3 * 4u + ecx + 0x10u), (uint32_t)(t1));
    xi_st8(XI_PTR(unsigned char *, arg2 * 0x28u + arg3 + ecx + 0x20u), (uint8_t)((uint8_t)edx));
    return;
}
