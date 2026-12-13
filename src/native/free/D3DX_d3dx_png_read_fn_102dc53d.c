/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dc53d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_d3dx_png_read_fn_102dc53d.h"
#include "D3DX_png_error_102ef234.h"

void D3DX_d3dx_png_read_fn(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg3 <= xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (84))) + (4)))
    {
        edx = in_edx;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (D3DX_png_error(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0x10346120u, in_eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t1 = machine_edx;
        edx = t1;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    esi = t2;
    edi = arg2;
    ecx = arg3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg3 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(arg3 + xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) - arg3));
    *out_edx = edx;
    return;
}
