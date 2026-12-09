/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7998.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSprite_AddRef_102e7998.h"

uint32_t CD3DXSprite_AddRef(uint32_t param, uint32_t eax)
{
const uint32_t addr = param + 4u;

    /* inc dword ptr [eax + 4] */
    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, addr) + (0)) + 1u));

    /* mov eax, dword ptr [eax + 4] */
    return xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    return 0u;
}
