/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtFileParser_dtor_1010c860.h"
#include "NetCellFont_Release_101090a0.h"

void FDtFileParser_dtor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10332e6cu));
    *out_edx = in_edx;
    t1 = NetCellFont_Release(XI_CAST(unsigned char *, param_1 + 0x8e0u), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    esi = param_1 + 0x8dcu;
    edi = 0x10u;
L_1010c880: ;
    *out_eax = eax;
    *out_edx = edx;
    t3 = NetCellFont_Release(XI_CAST(unsigned char *, esi - 8u), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    esi = esi - 8u;
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_1010c880;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}
