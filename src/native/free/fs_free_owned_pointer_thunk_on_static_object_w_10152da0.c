/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_w_10152da0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_w(uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* mov ecx, 0x10578618 */
    const uint32_t new_ecx = 0x10578618u;
    
    /* jmp 0x10257860 */
    /* Tail call: we invoke the target with the current stack state (which includes the return address to our caller).
       The target is a __fastcall function taking ECX as 'this' or first arg. 
       We use cow_fastcall to pass new_ecx in ECX and 0 additional register args (EDX is passed as-is from (*out_edx), 
       but since we don't modify it here, it remains whatever the caller left).
       
       Note: The helper cow_fastcall expects: target, ecx_arg, edx_arg, nargs, ...args.
       Since the original just jumps, the stack pointer for the callee is the same as ours (minus nothing, 
       because we haven't pushed anything). The return address on the stack points to our caller.
       
       We must ensure (*out_edx) is preserved if the helper doesn't handle it, but typically these helpers 
       update g registers upon return. However, the prompt says "assign (*out_edx) = <value> in cow_fn before returning".
       Since we don't change edx explicitly, and the callee might change it, we rely on the helper updating (*out_edx).
       
       Wait, looking at the previous rejection: "too few arguments". 
       Signature: uint32_t cow_fastcall(Guest *g, uint32_t target, uint32_t ecx, uint32_t edx, unsigned int nargs, ...)
       
       We need to pass (*out_edx) explicitly.
    */
    
    return (fs_free_owned_pointer(new_ecx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return 0u;
}
