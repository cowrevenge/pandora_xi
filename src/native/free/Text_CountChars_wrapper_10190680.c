/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10190680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Text_CountChars_wrapper_10190680.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"

uint32_t Text_CountChars_wrapper(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = in_eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10190692u: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10190692;
    default: break;
    }
E_10190680:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = FsPhraseConstructor_fn_1018fb00(0u, (struct FsPhraseConstructor *)(uintptr_t)((*out_ecx)), arg1, arg2, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    eax = t1;
E_10190692:
    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 - eax), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(eax);
}
