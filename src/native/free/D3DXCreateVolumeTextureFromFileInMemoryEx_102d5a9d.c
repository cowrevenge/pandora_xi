/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d5a9d */
#define XI_TYPED
#include "D3DXCreateVolumeTextureFromFileInMemoryEx_102d5a9d.h"

uintptr_t D3DXCreateVolumeTextureFromFileInMemoryEx(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t param_10, uint32_t param_11, uint32_t param_12, uint32_t param_13, uint32_t param_14, uint32_t param_15, uint32_t param_16, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx)
{
    return XI_CALL((uintptr_t)c_102d53aa, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 17u, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, (uintptr_t)param_5, (uintptr_t)param_6, (uintptr_t)param_7, (uintptr_t)param_8, (uintptr_t)param_9, (uintptr_t)param_10, (uintptr_t)param_11, (uintptr_t)param_12, (uintptr_t)param_13, (uintptr_t)param_14, (uintptr_t)param_15, (uintptr_t)4u, (uintptr_t)param_16);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateVolumeTextureFromFileInMemoryEx(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)D3DXCreateVolumeTextureFromFileInMemoryEx((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18)))
