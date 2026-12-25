/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101529a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_g_101529a0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_g(uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx_val = 0x105784A8u;
    // Tail call to 0x10257860 with __fastcall convention (ecx is the first argument).
    // The callee pops its own stack arguments. Since we don't know how many, and it's a thunk,
    // we assume standard fastcall behavior where the callee cleans up if there are stack args,
    // but typically thunks like this might just be simple wrappers. 
    // However, the contract says ret=strict stack_args=0 for THIS function.
    // The target is called via cow_fastcall. We need to know how many bytes the TARGET pops.
    // The prompt says: "give rt_return the bytes the TARGET pops".
    // The decompiler shows `thunk_FUN_10257870(int *param_1)`. This suggests 1 argument in ecx, and potentially stack args?
    // But looking at the instruction sequence: it just sets ECX and jumps. It doesn't push anything.
    // If the target expects stack arguments, they must be on the stack already from the caller of THIS function.
    // Since this function has stack_args=0, the caller didn't pass any stack args to us.
    // So the target likely takes only ecx (or maybe edx too? fastcall uses ecx and edx).
    // The decompiler says `int *param_1`, which maps to ecx in fastcall.
    // If the target has no stack arguments, it pops 0 bytes.
    
    uint32_t result = (fs_free_owned_pointer(ecx_val, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return result;
    return 0u;
}
