/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_GetPosHandle_10081fb0.h"

uint32_t CXiActor_GetPosHandle(unsigned char *self, uint32_t eax, uint32_t ecx)
{
const uint32_t v = xi_ld32(self + (136));

    if ((v & 1u) == 0u)
    {
        /* or al, 1; mov dword ptr [ecx + 0x88], eax */
        xi_st32(self + (136), (uint32_t)((v & 0xFFFFFF00u) | ((v & 0xFFu) | 1u)));

        /* mov al, 1 */
        return (v & 0xFFFFFF00u) | 1u;
    }

    /* xor al, al */
    return v & 0xFFFFFF00u;
    return 0u;
}
