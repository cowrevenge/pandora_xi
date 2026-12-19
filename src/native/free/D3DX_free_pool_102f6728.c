/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6728.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_free_pool_102f6728.h"
#include "D3DX_jpeg_free_large_103028ec.h"
#include "D3DX_jpeg_free_small_103028d6.h"

void D3DX_free_pool(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg2 < 0)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_102f6740;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if ((int32_t)arg2 < 2)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102f6754;
    }
L_102f6740: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0xcu));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(arg2));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    t1 = (*out_edx);
    ecx = arg1;
    edx = t1;
L_102f6754: ;
    if (arg2 == 1u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
L_102f6777: ;
        if (edi != 0u) goto L_102f675e;
        xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (64)) & edi));
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
L_102f679c: ;
        if (edi != 0u) goto L_102f6783;
        xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (68)) & edi));
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + esi + 0x38u));
    xi_st32(XI_PTR(unsigned char *, arg2 * 4u + esi + 0x38u), (uint32_t)(0u));
    if (t4 == 0u) goto L_102f67d5;
    eax = t4;
L_102f67b0: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + xi_ld32(XI_PTR(unsigned char *, eax) + (8)) + 0x10u;
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_jpeg_free_large(arg1, eax), 0u);
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (72)) - t5));
    if (t6 != 0u)
    {
        eax = t6;
        goto L_102f67b0;
    }
L_102f67d5: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + esi + 0x30u));
    xi_st32(XI_PTR(unsigned char *, arg2 * 4u + esi + 0x30u), (uint32_t)(0u));
    if (t7 == 0u) goto L_102f6804;
    eax = t7;
L_102f67e2: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + xi_ld32(XI_PTR(unsigned char *, eax) + (8)) + 0x10u;
    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_jpeg_free_small(arg1, eax), 0u);
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (72)) - t8));
    if (t9 != 0u)
    {
        eax = t9;
        goto L_102f67e2;
    }
L_102f6804: ;
    return;
L_102f675e: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (34)) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, edi) + (34), (uint8_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (48))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edi + 0x28u));
        t3 = (*out_edx);
        ecx = edi + 0x28u;
        edx = t3;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    goto L_102f6777;
L_102f6783: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (34)) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, edi) + (34), (uint8_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (48))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edi + 0x28u));
        t2 = (*out_edx);
        ecx = edi + 0x28u;
        edx = t2;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    goto L_102f679c;
}
