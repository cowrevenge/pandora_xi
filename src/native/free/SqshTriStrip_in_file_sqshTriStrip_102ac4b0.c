/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ac4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_in_file_sqshTriStrip_102ac4b0.h"
#include "SqshTriStrip_in_file_sqshTriStrip_inner_step_102b44d0.h"
#include "sqMemFree_10276110.h"
#include "sqshStripBuildFromMeshes_102b4500.h"

uint32_t SqshTriStrip_in_file_sqshTriStrip(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t edx;
    int64_t q2;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (72))) + (0)) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (20));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax + 8u));
        q2 = (int64_t)cow_muls(0x55555556u, xi_ld32(XI_PTR(unsigned char *, eax) + (4)));
        t3 = cow_qhi(q2) + (cow_qhi(q2) >> 0x1fu);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
        *out_eax = cow_qhi(q2) >> 0x1fu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
        t4 = (sqshStripBuildFromMeshes(0u, XI_CAST(unsigned char *, (*out_ecx)), 0u, t3, eax + 8u, t1, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x1cu), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        pnx_esp = pnx_sp0_src - 0x8u;
        (SqshTriStrip_in_file_sqshTriStrip_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x530u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be980u));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
        pnx_esp = pnx_sp0_src - 0x18u;
        t8 = sqMemFree(t7, 0x103be980u, 0x530u, 0u, (pnx_sp0_src - 0x30u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(uintptr_t)(self));
        eax = t8;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    *out_edx = edx;
    return eax;
}
