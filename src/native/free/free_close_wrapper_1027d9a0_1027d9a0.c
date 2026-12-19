/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_close_wrapper_1027d9a0_1027d9a0.h"

void free_close_wrapper_1027d9a0(uint32_t param, uint32_t eax, uint32_t entry_esi, uint32_t esi, uint32_t esi_after_call, uint32_t *out_eax, uint32_t *out_esi)
{
/* 1027d9a5: mov eax, dword ptr [esi] */
    const uint32_t val = xi_ld32(XI_PTR(unsigned char *, param) + (0));

    /* 1027d9a7: push eax; 1027d9a8: call 0x10315ddf */
    *out_eax = val;
    *out_esi = param;
    pnx_gcall(0x10315ddfu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(val));

    /* 1027d9ad: mov dword ptr [esi], 0xffffffff */
    /* Use the current esi after the call, matching the original register state. */
    xi_st32(XI_PTR(unsigned char *, esi_after_call) + (0), (uint32_t)(0xFFFFFFFFu));

    /* 1027d9b3: mov ecx, dword ptr [0x1099d210] */
    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x1099d210u));

    /* 1027d9bc: cmp ecx, esi; 1027d9bf: jne ... */
    if (ecx == esi_after_call)
    {
        /* 1027d9c1: mov dword ptr [0x1099d210], 0 */
        XI_GLOBAL(uint32_t, 0x1099d210u) = (uint32_t)(0u);
;
    }

    /* 1027d9be: pop esi */
    *out_esi = entry_esi;
}
