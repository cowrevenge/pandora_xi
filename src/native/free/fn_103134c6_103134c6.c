/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103134c6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103134c6_103134c6.h"
#include "fn_10313448_10313448.h"

uint32_t fn_103134c6(uint32_t param, uint32_t callee_eax, uint32_t callee_edx, uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = fn_10313448(XI_CAST(unsigned char *, (*out_ecx)), param, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);


    /*
       neg eax
       sbb eax, eax
       pop ecx
       neg eax
       dec eax

       If callee_eax == 0:
         neg -> 0, cf=0
         sbb -> 0
         neg -> 0
         dec -> 0xffffffff

       If callee_eax != 0:
         neg -> nonzero, cf=1
         sbb -> 0xffffffff
         neg -> 1
         dec -> 0
    */
    const uint32_t result = (callee_eax == 0u) ? 0xFFFFFFFFu : 0u;

    *out_edx = callee_edx;

    /* The original pops the call return address into ecx. */
    *out_ecx = 0x103134CFu;

    return result;
    return 0u;
}
