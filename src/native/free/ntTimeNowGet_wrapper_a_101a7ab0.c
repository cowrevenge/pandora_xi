/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTimeNowGet_wrapper_a_101a7ab0.h"

uint32_t ntTimeNowGet_wrapper_a(uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);


    eax -= (XI_GLOBAL(uint32_t, 0x106627E0u));

    /* seta al: unsigned above (CF=0 and ZF=0), preserving the upper 31 bits of EAX */
    eax = (eax & 0xFFFFFF00u) | ((eax > 0x384u) ? 1u : 0u);

    *out_eax = eax;
    *out_edx = edx;
    return eax;
    return eax;
}
