/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_DeliverBeginFlush_10264860.h"
#include "CBaseOutputPin_DeliverBeginFlush_102632b0.h"

uint32_t CDynamicOutputPin_DeliverBeginFlush(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t entry_esi, uint32_t esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* 10264863: mov eax, dword ptr [esi + 0xd0] */
    const uint32_t handle = xi_ld32(self + (208));

    /* 1026486a: call dword ptr [0x103291c4]  (SetEvent, stdcall) */
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(handle));

    /* 10264870: mov ecx, esi */
    /* 10264872: pop esi */
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_esi = entry_esi;

    /* 10264873: jmp 0x102632b0  (tail call; target is thiscall/cdecl with no stack args) */
    pnx_callee_eax = (uint32_t)(uintptr_t)(CBaseOutputPin_DeliverBeginFlush(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), &pnx_callee_eax));

    /* The final eax/edx are whatever the tail-callee leaves. */
    *out_eax = pnx_callee_eax;
    *out_edx = edx;
    return pnx_callee_eax;
    return 0u;
}
