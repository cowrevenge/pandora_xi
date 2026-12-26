/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102daa2d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXAssembleShader_102daa2d.h"
#include "CD3DXAssembler_Assemble_102ecc67.h"
#include "CD3DXAssembler_ctor_102ea7f9.h"
#include "CD3DXAssembler_dtor_102ea8a2.h"

uint32_t D3DXAssembleShader(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3ecu;
const unsigned char *buf = pnx_sp0 - (1004);
    CD3DXAssembler_ctor(XI_PTRP(unsigned char *, buf), 0u, in_edi, 0u, in_esi, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);

    if (a3 != 0u) xi_st32(XI_PTR(unsigned char *, a3) + (0), (uint32_t)(0u));
    if (a4 != 0u) xi_st32(XI_PTR(unsigned char *, a4) + (0), (uint32_t)(0u));
    if (a5 != 0u) xi_st32(XI_PTR(unsigned char *, a5) + (0), (uint32_t)(0u));

    const uint32_t r = CD3DXAssembler_Assemble(0u, XI_PTRP(unsigned char *, buf), a0, a1, 0u, 1u, a2, a3, a4, a5, in_fs_base, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x24u), a0, a1, 0u, 1u, a2, a3, a4, a5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    (CD3DXAssembler_dtor(XI_PTRP(unsigned char *, buf), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);

    if ((int32_t)r < 0)
        return r;

    return 0u;
    return 0u;
}
