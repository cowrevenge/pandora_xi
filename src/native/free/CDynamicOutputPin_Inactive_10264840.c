/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_Inactive_10264840.h"
#include "CBaseOutputPin_Inactive_10263260.h"

uint32_t CDynamicOutputPin_Inactive(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t entry_esi, uint32_t esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t result = 0u;
/* 10264843: mov eax, dword ptr [esi + 0xd0] */
    const uint32_t handle = xi_ld32(self + (208));

    /* 1026484a: call dword ptr [0x103291c4]  (SetEvent, stdcall) */
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(handle));

    /* 10264850: mov ecx, esi */
    /* 10264852: pop esi  -> restore the caller's esi before the tail call */
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_esi = entry_esi;

    /* 10264853: jmp 0x10263260  (tail call; target uses ecx and has no stack args) */
    result = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(CBaseOutputPin_Inactive(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx)));
    /* Preserve the final edx exactly as the original leaves it after the tail call. */
    *out_edx = (*out_edx);

    return result;
    return 0u;
}
