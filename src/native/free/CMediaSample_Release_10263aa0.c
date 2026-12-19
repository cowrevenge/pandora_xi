/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_Release_10263aa0.h"

uint32_t CMediaSample_Release(uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) != 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        goto L_10263ab7;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(0u));
    edx = in_edx;
    edi = 0u;
L_10263ac4: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) & 8u) != 0u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 0u);
        t4 = (*out_edx);
        edx = t4;
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (12))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (12))), (uint32_t)(uintptr_t)(t5 + 0xcu), (uint32_t)(uintptr_t)(arg1));
    t6 = (*out_edx);
    edx = t6;
L_10263af4: ;
    *out_edx = edx;
    return edi;
L_10263ab7: ;
    *out_eax = arg1 + 0x44u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1 + 0x44u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t3;
        edi = t1;
        goto L_10263af4;
    }
    ecx = t2;
    edx = t3;
    edi = t1;
    goto L_10263ac4;
    return 0u;
}
