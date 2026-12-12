/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103283d7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Create_eh_unwind_16_103283d7.h"

uint32_t CD3DXCodec_Create_eh_unwind_16(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)(param);
    /* pop ecx: ecx is scratch and not compared; eax/edx are left as the callee returned them */
    return in_eax;
    return 0u;
}
