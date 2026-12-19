/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efcb9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_destroy_read_struct_102efcb9.h"
#include "D3DX_png_destroy_struct_102f762a.h"
#include "D3DX_png_read_destroy_102efb87.h"

void D3DX_png_destroy_read_struct(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (arg1 == 0u)
    {
        eax = arg1;
        loc_8 = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        loc_8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    if (arg2 == 0u)
    {
        esi = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    }
    if (arg3 == 0u)
    {
        loc_c = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        loc_c = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    }
    if (loc_8 == 0u)
    {
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = 0u;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t1 = pnx_gcall(0x102efb87u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(loc_8), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(in_edi));
        t2 = in_ecx;
        t3 = machine_edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (esi != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
        t4 = D3DX_png_destroy_struct(esi, eax, ecx, edx);
        t5 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
        eax = t4;
        ecx = esi;
        edx = t5;
    }
    if (loc_c != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t6 = D3DX_png_destroy_struct(loc_c, eax, ecx, edx);
        t7 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
        eax = t6;
        ecx = loc_c;
        edx = t7;
    }
    if (loc_8 != 0u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
        D3DX_png_destroy_struct(loc_8, eax, ecx, edx);
        t8 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
        edx = t8;
    }
    *out_edx = edx;
    return;
}
