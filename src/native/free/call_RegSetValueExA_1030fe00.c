/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030fe00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_RegSetValueExA_1030fe00.h"

uint32_t call_RegSetValueExA(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, uint32_t param6, uint32_t eax, uint32_t in_eax, uint32_t *out_edx)
{
/* xor dl, byte ptr [eax] */
    uint8_t a = (uint8_t)((*out_edx));
    uint8_t b = xi_ld8(XI_PTR(unsigned char *, in_eax) + (0));
    uint8_t r = (uint8_t)(a ^ b);
    *out_edx = ((*out_edx) & 0xFFFFFF00u) | (uint32_t)r;

    /* jmp dword ptr [0x10329018] -> tail call to RegSetValueExA */
    uint32_t target = (XI_GLOBAL(uint32_t, 0x10329018u));
    return pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(param1), (uint32_t)(uintptr_t)(param2), (uint32_t)(uintptr_t)(param3), (uint32_t)(uintptr_t)(param4), (uint32_t)(uintptr_t)(param5), (uint32_t)(uintptr_t)(param6));
    return 0u;
}
