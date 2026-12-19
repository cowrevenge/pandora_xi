/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aa3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_in_file_sqshTriStrip_c_102aa3c0.h"
#include "SqVtx_in_file_sqVtx_102a95c0.h"
#include "sqMemFree_10276110.h"

void SqshTriStrip_in_file_sqshTriStrip_c(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
        esi = arg_0x4;
        arg_0x4 = (uint32_t)(eax);
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
        (SqVtx_in_file_sqVtx(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (72)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x77u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103be980u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        sqMemFree(eax, 0x103be980u, 0x77u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (84)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x78u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103be980u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        sqMemFree(eax, 0x103be980u, 0x78u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(0u));
        ecx = t5;
        edx = t6;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (88)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x79u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103be980u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        sqMemFree(eax, 0x103be980u, 0x79u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, esi) + (88), (uint32_t)(0u));
    }
    return;
}
