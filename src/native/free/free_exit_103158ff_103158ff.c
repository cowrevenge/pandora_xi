/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103158ff.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_exit_103158ff_103158ff.h"
#include "doexit_1031592e.h"

uint32_t free_exit_103158ff(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;
    ;

    t1 = (uint32_t)(uintptr_t)((doexit(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 1u, 0u, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
