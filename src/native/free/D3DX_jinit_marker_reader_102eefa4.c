/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eefa4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_marker_reader_102eefa4.h"
#include "D3DX_reset_marker_reader_102eef7a.h"

void D3DX_jinit_marker_reader(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, arg1, 0u, 0x5cu);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x190u), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t2), (uint32_t)(0x102eef7au));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u)) + 4u), (uint32_t)(0x102eec20u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u)) + 8u), (uint32_t)(0x102eee0du));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u)) + 0xcu), (uint32_t)(0x102eea16u));
    eax = 0x10u;
L_102eefed: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u));
    xi_st32(XI_PTR(unsigned char *, eax + t3), (uint32_t)(0x102eea16u));
    if ((int32_t)(eax + 4u) < 80)
    {
        eax = eax + 4u;
        goto L_102eefed;
    }
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u)) + 0x10u), (uint32_t)(0x102edf75u));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u));
    xi_st32(XI_PTR(unsigned char *, t4 + 0x48u), (uint32_t)(0x102ee1b1u));
    *out_edx = edx;
    D3DX_reset_marker_reader(arg1, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
}
