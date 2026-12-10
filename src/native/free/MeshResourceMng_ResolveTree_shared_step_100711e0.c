/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100711e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeshResourceMng_ResolveTree_shared_step_100711e0.h"

uint32_t MeshResourceMng_ResolveTree_shared_step(unsigned char *self, uint32_t arg, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = arg;

    if (eax != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        xi_st32(self + (4), (uint32_t)(eax));
    }

    /* edx is never written by the original; preserve it exactly. */
    *out_edx = in_edx;

    return eax;
    return eax;
}
