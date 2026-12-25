/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031dd44.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "scanf_skip_whitespace_1031dd44.h"
#include "fn_103147f1_103147f1.h"
#include "free_inc_1031dd13_1031dd13.h"

uint32_t scanf_skip_whitespace(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_1031dd4a: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = free_inc_1031dd13(arg2, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = fn_103147f1(XI_CAST(unsigned char *, t2), t1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = arg2;
        edx = t5;
        goto L_1031dd4a;
    }
    edx = t5;
    edi = t1;
    *out_edx = edx;
    return edi;
    return eax;
}
