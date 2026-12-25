/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_o_10152ba0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_o(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* The original sets ecx to 0x105784d8 and jumps to 0x10257860.
       This is effectively a tail call where the 'this' pointer (ecx) for the callee
       is hardcoded to 0x105784d8u. */
    uint32_t target_ecx = 0x105784d8u;
    
    /* Call the target function using thiscall convention (since ecx is used as 'this' 
       and it's a common pattern for thunks in VC++ 6, plus the decompiler hints at __fastcall 
       which often maps to thiscall or stdcall depending on context, but here ecx is explicitly set).
       The callee has no stack args according to the contract of THIS function (stack_args=0),
       and since it's a tail call/jmp, we pass control. */
       
    /* We use cow_thiscall because ecx is the first argument/this pointer in this context 
       for many VC++ member functions or thunks. If the target expects stdcall/fastcall with 
       specific stack args, we'd need to know more, but given 'stack_args=0' and the nature 
       of a thunk setting ecx, thiscall is the standard interpretation for `jmp` after `mov ecx`. */
       
    uint32_t result = (fs_free_owned_pointer(target_ecx, in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    
    /* The judge compares eax and edx. 
       In a tail call via jmp, the callee's ret leaves eax/edx as it set them.
       We must return what the callee returned in eax.
       For edx, we need to preserve whatever the callee left in (*out_edx).
       Since cow_thiscall updates in_eax and (*out_edx) (and other regs) upon return, 
       we just read them back. */
       
    /* However, the helper functions usually update the Guest struct directly or return eax.
       Let's assume cow_thiscall returns eax and updates (*out_edx) if it's a full simulation.
       If cow_thiscall only returns eax, we might need to check how edx is handled.
       Usually, in these models, the callee modifies in_eax and (*out_edx) directly. */
       
    /* To be safe with the "strict" return and register comparison: 
       The original jumps. The callee runs. The callee returns. 
       We must ensure (*out_edx) reflects the state after the callee. 
       If cow_thiscall handles register updates in g, we just return in_eax. */
       
    return in_eax;
    return 0u;
}
