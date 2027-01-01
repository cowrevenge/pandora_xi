/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dc53d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_d3dx_png_read_fn_102dc53d.h"
#include "D3DX_png_error_102ef234.h"

uint32_t D3DX_d3dx_png_read_fn(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (arg3 <= xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)) + 4u)))
    {
        edx = in_edx;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        { pnx_callee_eax = reg_eax; (D3DX_png_error(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, 0x10346120u, in_edx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t1 = (*out_edx);
        edx = t1;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, ebx));
    esi = t2;
    edi = arg2;
    ecx = arg3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg3 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(arg3 + xi_ld32(XI_PTR(unsigned char *, ebx))));
    xi_st32(XI_PTR(unsigned char *, ebx + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) - arg3));
    *out_edx = edx;
    return arg3;
}
