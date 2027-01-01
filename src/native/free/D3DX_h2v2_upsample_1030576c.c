/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030576c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_h2v2_upsample_1030576c.h"
#include "D3DX_jcopy_sample_rows_102f58f5.h"

uint32_t D3DX_h2v2_upsample(uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x10));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x110u)) <= 0)
    {
        eax = arg_0x10;
        edx = in_edx;
    }
    else
    {
        ebx = t1;
        loc_8 = t1;
        arg_0x10 = arg3;
        esi = 0u;
L_1030578e: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u)) >= xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu)) + xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u));
            edx = xi_ld32(XI_PTR(unsigned char *, arg_0x10));
            goto L_103057af;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu)) + xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x10));
L_1030579f: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, edx));
        xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)t2));
        xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)t2));
        if (ecx + 2u < eax)
        {
            ecx = ecx + 2u;
            edx = edx + 1u;
            ebx = (ebx & 0xffffff00u) | t2;
            goto L_1030579f;
        }
        ecx = ecx + 2u;
        edx = edx + 1u;
        ebx = loc_8;
L_103057af: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu));
        *out_eax = esi + 1u;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(t3)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); D3DX_jcopy_sample_rows(ebx, esi, ebx, esi + 1u, 1u, reg_ebp, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x30u)); t4 = 0u; }
        t5 = (*out_edx);
        arg_0x10 = arg_0x10 + 4u;
        if ((int32_t)(esi + 2u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x110u)))
        {
            esi = esi + 2u;
            goto L_1030578e;
        }
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}
