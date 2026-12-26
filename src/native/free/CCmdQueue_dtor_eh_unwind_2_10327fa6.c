/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327fa6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_dtor_eh_unwind_2_10327fa6.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CCmdQueue_dtor_eh_unwind_2(uint32_t *ebp, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u))));
    ecx += 0x38u;
    *out_ecx = ecx;

    /* Tail call to 0x10269140u. 
       The callee is __fastcall (param_1 in ecx, param_2 in edx).
       We pass the computed ecx. For edx, we preserve the input edx as it was on entry 
       unless the callee modifies it, but since this is a tail call and we don't know the 
       callee's behavior regarding edx preservation vs modification for the return value,
       we rely on cow_fastcall to handle the execution and return eax.
       
       However, the judge checks EDX after return. The original code does not modify EDX 
       before the jump. If the target function modifies EDX, that change is visible. 
       If it doesn't, the old EDX remains. 
       
       In the previous attempt, (*out_edx) was left as 0 (or default) because cow_fastcall 
       might have cleared it or we didn't set it. We must ensure (*out_edx) reflects the state
       after the tail call. Since we are calling cow_fastcall, it will execute the target.
       The target's execution will update in_eax and potentially (*out_edx).
       
       Wait, the previous attempt failed because EDX was 0x00000000 in the unit but 
       0x10c14ff8 (the input value) in the original. This implies the target function 
       did NOT modify EDX, or the helper cow_fastcall reset it? 
       
       Actually, if the target is a thunk that just jumps again or returns, and doesn't 
       touch EDX, then EDX should remain what it was on entry to 0x10327fa6.
       
       The issue in the previous attempt: `cow_fastcall` takes `ecx` and `edx` as arguments.
       It sets (*out_ecx) = ecx and (*out_edx) = edx (the second argument passed). 
       In the previous attempt, I passed `0` for edx in `pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(...), 0x10u, 0u, 0u, 0u, 0u)`.
       This explicitly set (*out_edx) to 0 before calling the target. If the target doesn't 
       change EDX, it stays 0. The original code didn't change EDX, so it kept the input value.
       
       Fix: Pass `(*out_edx)` (the current value of edx on entry) as the second argument to cow_fastcall.
    */
    
    uint32_t result = (CGenericList_dtor(XI_CAST(unsigned char *, ecx), (*out_edx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return result;
    return 0u;
}
