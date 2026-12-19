/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103273e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_GetUserDefaultLCID_103273e0.h"

uint32_t call_GetUserDefaultLCID(uint32_t *eax_val, uint32_t eax, uint32_t *out_edx)
{
/* xor dl, byte ptr [eax] */
    uint8_t a = (uint8_t)((*out_edx));
    uint8_t b = (*(uint8_t *)((char *)(eax_val) + 0u));
    uint8_t r = (uint8_t)(a ^ b);
    *out_edx = ((*out_edx) & 0xFFFFFF00u) | (uint32_t)r;

    /* jmp dword ptr [0x1032917c] -> tail call to GetUserDefaultLCID */
    uint32_t target = (XI_GLOBAL(uint32_t, 0x1032917cu));
    return pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);
    return 0u;
}
