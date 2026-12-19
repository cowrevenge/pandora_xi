/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_GetEnvironmentVariableA_10327350.h"

uint32_t call_GetEnvironmentVariableA(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax, uint32_t in_eax, uint32_t *out_edx)
{
/* xor dl, byte ptr [eax] */
    uint8_t a = (uint8_t)((*out_edx));
    uint8_t b = xi_ld8(XI_PTR(unsigned char *, in_eax) + (0));
    uint8_t r = (uint8_t)(a ^ b);
    *out_edx = ((*out_edx) & 0xFFFFFF00u) | (uint32_t)r;

    /* jmp dword ptr [0x103290c0] -> GetEnvironmentVariableA (stdcall, callee pops 12 bytes) */
    uint32_t target = (XI_GLOBAL(uint32_t, 0x103290C0u));
    return pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(param1), (uint32_t)(uintptr_t)(param2), (uint32_t)(uintptr_t)(param3));
    return 0u;
}
