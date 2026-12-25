/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323b8a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getbuf_10323b8a_10323b8a.h"
#include "fn_10312fd6_10312fd6.h"

void free_getbuf_10323b8a(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    XI_GLOBAL(uint32_t, 0x109b271cu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b271cu)) + 1u);
;
    *out_edx = in_edx;
    t1 = fn_10312fd6(0x1000u, (pnx_esp - 0x8u), &pnx_callee_ecx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t1));
    if (t1 == 0u)
    {
        edx = t2;
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) | 4u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(arg1 + 0x14u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(2u));
    }
    else
    {
        edx = t2;
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) | 8u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0x1000u));
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
    *out_edx = edx;
    return;
}
