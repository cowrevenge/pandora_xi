/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b74a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a_102b74a0.h"

uint32_t game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102b74abu: eax = in_eax; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b74ab;
    case 0x102b74b4u: eax = in_eax; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b74b4;
    case 0x102b74bau: eax = in_eax; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b74ba;
    case 0x102b74beu: eax = in_eax; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b74be;
    default: break;
    }
E_102b74a0:
    eax = 0u;
L_102b74ab: ;
E_102b74ab:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg2 + eax * 4u)) * 4u));
    if (t1 == 2u) goto L_102b74be;
E_102b74b4:
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        goto L_102b74ab;
    }
    eax = eax + 1u;
E_102b74ba:
    return eax & 0xffffff00u;
L_102b74be: ;
E_102b74be:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax));
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
