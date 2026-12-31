/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aa3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_in_file_sqshTriStrip_c_102aa3c0.h"
#include "SqVtx_in_file_sqVtx_102a95c0.h"
#include "sqMemFree_10276110.h"

uint32_t SqshTriStrip_in_file_sqshTriStrip_c(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax = 0u;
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
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
        (SqVtx_in_file_sqVtx(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        sqMemFree(eax, 0x103be980u, 0x77u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
        pnx_esp = pnx_sp0_src - 0x8u;
        sqMemFree(eax, 0x103be980u, 0x78u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
        pnx_esp = pnx_sp0_src - 0x8u;
        sqMemFree(eax, 0x103be980u, 0x79u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, esi) + (88), (uint32_t)(0u));
    }
    return (uint32_t)(eax);
}
