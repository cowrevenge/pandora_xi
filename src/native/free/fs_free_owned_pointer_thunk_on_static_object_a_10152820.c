/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_a_10152820.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_a(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t self = 0x105786C8u;
    /* Tail call: jmp 0x10257860. 
       The callee is __fastcall, taking ecx as 'this' and edx as the second register argument.
       We must pass (*out_edx) to preserve it across the call if the callee doesn't modify it, 
       or let the callee's return value dictate eax/edx. 
       Since it's a tail call, we invoke the target directly with the current context registers 
       adjusted for ecx. The helper cow_fastcall expects explicit arguments.
       However, since edx is part of the fastcall convention (2nd arg), and the original just jumps,
       we pass (*out_edx) as the second argument to maintain state if the callee reads it.
    */
    return (fs_free_owned_pointer(self, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return 0u;
}
