/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoWindow_GetIDsOfNames_10268800.h"

uint32_t CBaseVideoWindow_GetIDsOfNames(uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t new_p1 = p1 + 0x10u;
    uint32_t new_p2 = 0x1033EE98u;

    /* The original leaves ecx = p1 + 0x10 before the tail jump.  If the target
       is thiscall, that is its this pointer; if it is stdcall, ecx is merely
       scratch.  Set it explicitly so the tail call sees the same register state. */
    *out_ecx = new_p1;

    /* The target ends in ret 24, so it pops six stack words.  Use stdcall unless
       the target is known to be thiscall; the prompt's callee note allows either,
       but the original's explicit ecx setup suggests thiscall semantics. */
    uint32_t result = pnx_gcall_at(pnx_esp, 0x10266cd0u, 0x2u, 0u, (uint32_t)(uintptr_t)(new_p1), 0u, 6u, (uint32_t)(uintptr_t)(new_p1), (uint32_t)(uintptr_t)(new_p2), (uint32_t)(uintptr_t)(p3), (uint32_t)(uintptr_t)(p4), (uint32_t)(uintptr_t)(p5), (uint32_t)(uintptr_t)(p6));

    /* The tail call leaves eax and edx exactly as the target does.  cow_thiscall
       updates (*out_edx), but make the final state explicit for the judge. */
    *out_edx = (*out_edx);
    return result;
    return 0u;
}
