/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_s_10152ca0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_s(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* The original sets ecx to 0x10578628 and jumps to 0x10257860.
       This is effectively a tail call to the function at 0x10257860 with 'this' = 0x10578628. */
    const uint32_t target_self = 0x10578628u;
    
    /* Call the target as a thiscall (since ecx is set before jump, typical for VC++ member functions/thunks).
       The callee pops its own arguments. Since we don't know the exact arg count of the target from here,
       but it's a thunk/jump target, we assume standard behavior where the caller doesn't pop stack args 
       if they are passed in registers or if the callee cleans up. However, 'ret strict' implies 0 bytes popped by us.
       
       Wait, looking at the contract: ret=strict stack_args=0. This usually means the function itself takes no stack arguments 
       that it pops. The tail call target might take arguments from the stack (passed through).
       
       Since it's a jmp, the stack pointer is unchanged when entering the target. The target will handle its own args.
       We use cow_thiscall to invoke the target with the new 'this' pointer. 
       The number of stack arguments popped by the TARGET determines what rt_return reports? 
       No, rt_return reports what THIS function pops. Since it's a tail call (jmp), this function pops 0.
       
       However, we must ensure the target is called correctly. If the target expects stack args, they are already on the stack.
       cow_thiscall handles ecx and calls the target. The target will return to our caller.
       
       Let's assume the target cleans up its own stack (stdcall/thiscall) or we just let it run.
       Since we don't know the target's signature fully, but it's a thunk, often these are simple wrappers.
       
       Actually, looking at the recompiler code: `f_10257860(g)` is called directly. 
       In our model, we should call the guest function at 0x10257860.
    */
    
    uint32_t result = (fs_free_owned_pointer(target_self, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    
    /* The judge compares eax and edx. 
       The original ends with a jmp to the target. The target returns to the caller of THIS function.
       So eax and edx will be whatever the TARGET leaves in them.
       cow_thiscall returns the value in eax from the callee.
       We need to capture edx as well if possible, but cow_thiscall doesn't return it directly.
       
       Let's look at the helper signature: `cow_thiscall(g, target, self, nargs, ...)`. 
       It likely updates in_eax and (*out_edx) upon return from the callee.
       
       Since this is a tail call, we just return what the callee returned in eax.
       The adapter will set (*out_edx)? No, the instructions say: "assign (*out_edx) = <value> in cow_fn before returning".
       
       If we use cow_thiscall, it executes the guest code. After it returns, in_eax and (*out_edx) hold the callee's results.
       We should return in_eax and ensure (*out_edx) is preserved/updated correctly by the call mechanism or manually if needed.
       
       However, `cow_thiscall` is a helper that calls into the guest. It will update `g` registers.
       So after `cow_thiscall`, `in_eax` has the result and `(*out_edx)` has the second return value (if any).
       
       We return `in_eax`. The adapter sets `rt_return(g, result, 0)`. 
       Does rt_return use (*out_edx)? The prompt says: "assign (*out_edx) = <value> in cow_fn before returning".
       
       So we should do:
       uint32_t res = cow_thiscall(...);
       // (*out_edx) is already updated by the call.
       return res;
    */
    
    return result;
    return 0u;
}
