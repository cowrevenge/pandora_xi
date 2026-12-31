/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chasm_in_file_chasm_10274040.h"
#include "Chn_ReleaseIfSet_wrapper_10274020.h"
#include "sqMemFree_10276110.h"

uint32_t Chasm_in_file_chasm(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t2 = (Chn_ReleaseIfSet_wrapper(XI_CAST(unsigned char *, t1), in_edi, in_esi, t1, in_esi), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = sqMemFree(t1, 0x103b24f4u, 0x1edu, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = t6;
    return t5;
    return 0u;
}
