/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10049520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_fn_10049520_10049520.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"

uint32_t YmGenerater_fn_10049520(struct YmGenerater *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx = in_edx;
    uint32_t esi = (uint32_t)(uintptr_t)(self);

    /* First call: this = original ecx, one stack argument = 1. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    uint32_t eax = CMoGeneratorClone_FindCmdByType(XI_PTRP(unsigned char *, self), 1u, edx, &pnx_callee_edx);

    /* Original reads the stack argument after the first call. */
    uint32_t edi = arg_0x4;

    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));

    /* Second call: this = esi, one stack argument = 1. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    uint32_t eax2 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, esi), 1u, edx, &pnx_callee_edx);

    uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, eax2) + (24));

    /* Original writes [edi] after the second call has produced ecx. */
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));

    /* Third call: this = esi, one stack argument = 1. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    uint32_t eax3 = CMoGeneratorClone_FindCmdByType(XI_CAST(unsigned char *, esi), 1u, edx, &pnx_callee_edx);

    edx = xi_ld32(XI_PTR(unsigned char *, eax3) + (28));

    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(edx));

    *out_edx = edx;
    return eax3;
    return eax;
}
