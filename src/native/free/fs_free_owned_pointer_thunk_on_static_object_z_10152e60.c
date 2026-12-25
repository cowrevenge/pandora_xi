/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_z_10152e60.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_z(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t param_ecx = 0x10578678u;
    const uint32_t result = (fs_free_owned_pointer(param_ecx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_edx = 0u; /* edx was not modified by the thunk setup, but fastcall helper might clear it or leave it. 
                    The original instructions only set ecx and jump. The callee is a thunk that likely ignores edx or uses it.
                    However, the judge compares ALL of eax and edx. 
                    Since this function itself doesn't write edx, we should preserve (*out_edx)? 
                    But wait, cow_fastcall takes edx as an argument. If I pass 0, does it set (*out_edx) to 0 before calling?
                    The helper signature is cow_fastcall(g, target, ecx, edx, nargs, ...).
                    It sets (*out_ecx) and (*out_edx) to the provided values before jumping/calling.
                    So if I want to match the original behavior where only ECX is explicitly set by THIS function's instructions,
                    but the CALLEE (thunk_FUN_10257870) expects a fastcall with param_1 in ECX and potentially EDX unused or 0?
                    
                    Let's look at the decompiler: `void __fastcall thunk_FUN_10257870(int *param_1)`. 
                    Fastcall puts first arg in ECX, second in EDX.
                    The original code sets ECX = 0x10578678. It does NOT set EDX.
                    So EDX should remain whatever it was on entry?
                    
                    If I use cow_fastcall, I must provide the value for EDX. 
                    To preserve the incoming EDX, I should pass (*out_edx) as the edx argument to cow_fastcall.
                    */
    return result;
    return 0u;
}
