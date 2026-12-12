/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2189.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_destroy_info_struct_102f2189.h"
#include "D3DX_png_destroy_struct_102f762a.h"

void D3DX_png_destroy_info_struct(uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
        {
            eax = in_eax;
            edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            edi = edx;
            eax = 0u;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = D3DX_png_destroy_struct(edx, machine_eax, ecx, edx);
            t2 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
            eax = t1;
            edx = t2;
        }
    }
    *out_edx = edx;
    return;
}
