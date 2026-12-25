/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_TexBase_CopyName16_stub_10039900.h"
#include "TexBase_CopyName16_100397a0.h"

uint32_t forward_to_TexBase_CopyName16_stub(unsigned char *self, uint32_t param2, uint32_t ecx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* The original is just: add ecx, 0xc ; jmp FUN_100397a0 */
    /* FUN_100397a0 is a __thiscall that ends in ret 4. */
    *out_eax = (uint32_t)(uintptr_t)((TexBase_CopyName16((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xCu), param2, 0u, 0u, &pnx_callee_edx), 0u));
    return (*out_eax);
    return 0u;
}
