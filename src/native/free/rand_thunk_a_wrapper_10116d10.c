/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "rand_thunk_a_wrapper_10116d10.h"
#include "fn_103149e0_103149e0.h"

uint32_t rand_thunk_a_wrapper(uint32_t param, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_ecx)
{
    uint32_t reg_edx = edx;
    uint32_t t1;

    t1 = xi_ld8(XI_PTR(unsigned char *, param + 0x134u));
    if (!(t1 & 1u)) goto L_10116d20;
    return 0u;
L_10116d20: ;
    return fn_103149e0(XI_CAST(unsigned char *, in_ecx), edx, 0u, &reg_edx);
}
