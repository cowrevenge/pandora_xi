/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aeeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqdfShape_Create_102aeeb0.h"
#include "SqdfShape_Init_102aeed0.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t SqdfShape_Create(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sqMemPoolAlloc(0u, 0x22u, 1u, 0x40u, 0x103bf324u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    (SqdfShape_Init(t1, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    return t1;
    return 0u;
}
