/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_IsConstrain2_Set_100a4a70.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_IsConstrain2_Set(uint32_t ecx, uint32_t param2, uint32_t param3, uint32_t eax_in, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t al = param2 & 0xFFu;
    const uint32_t sete = (al == 1u) ? 1u : 0u;
    const uint32_t eax = (eax_in & 0xFFFFFF00u) | sete;
    const uint32_t edx = param3;

    *out_eax = eax;
    *out_edx = edx;

    xi_st8(XI_PTR(unsigned char *, edx + ecx + 0x83Eu), (uint8_t)((uint8_t)sete));

    return eax;
    return eax;
}
