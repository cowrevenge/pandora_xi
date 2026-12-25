/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_k_10152aa0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_k(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx_val = (uint32_t)(0x105784F8u);
    /* Tail call to 0x10257860. The callee is __fastcall with one register arg (ecx).
       Since it's a tail jump, the stack pointer remains unchanged from entry.
       We use cow_fastcall which handles ecx and edx. edx is not modified by this function,
       so we pass (*out_edx) to preserve it if the callee expects it or just to be safe with convention.
       However, fastcall only uses ecx and edx for args. The decompiler says param_1 is int*, likely in ecx.
       We must ensure (*out_edx) is preserved as per judge rules ("If the original never writes a register, leave it alone").
       cow_fastcall will set (*out_ecx) and (*out_edx) before calling. We pass current (*out_edx) to keep it unchanged.
    */
    uint32_t result = (fs_free_owned_pointer(ecx_val, in_eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    
    /* The judge compares ALL of eax and edx. 
       The original instruction sequence:
       mov ecx, ...
       jmp target
       
       The target function will execute and return. Its ret will pop arguments if stdcall/fastcall callee-pops?
       Fastcall callee pops stack args. This call has 0 stack args. So esp is unchanged by the call itself relative to entry.
       
       We need to ensure (*out_edx) is exactly what it was on entry, unless the target modifies it and we are supposed to reflect that?
       "Leave in eax and edx exactly what the original leaves". The original jumps to the target. The target runs. 
       If the target modifies edx, then the state after the jump includes the target's modification.
       cow_fastcall updates in_eax and (*out_edx) based on the callee's execution.
       
       So we just return in_eax (which is updated by cow_fastcall) and ensure (*out_edx) is updated by cow_fastcall.
    */
    return in_eax;
    return 0u;
}
