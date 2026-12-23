/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2BucketNew_in_file_sqimImageTM2_102a5f00.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqimTM2BucketNew_in_file_sqimImageTM2_inner_step_102a5f30.h"

uint32_t sqimTM2BucketNew_in_file_sqimImageTM2(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sqMemPoolAlloc(0u, 1u, 0x108u, 0x103bde10u, 0x3du, in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102a5f1f;
    }
    eax = t1;
    return eax;
L_102a5f1f: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (sqimTM2BucketNew_in_file_sqimImageTM2_inner_step(esi), 0u);
    return esi;
    return eax;
}
