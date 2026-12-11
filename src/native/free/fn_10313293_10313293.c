/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313293.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313293_10313293.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t fn_10313293(uint32_t ebp, uint32_t ebx, uint32_t edi, uint32_t esi, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* mov esi, dword ptr [ebp + 0xc] */
    *out_esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    /* mov ebx, dword ptr [ebp + 8] */
    *out_ebx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    /* xor edi, edi */
    *out_edi = 0;

    /* Tail call to FUN_1031d077(9) */
    uint32_t result = free_unlock_1031d077(9u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return result;
    return 0u;
}
