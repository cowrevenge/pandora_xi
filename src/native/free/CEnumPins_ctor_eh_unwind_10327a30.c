/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_ctor_eh_unwind_10327a30.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CEnumPins_ctor_eh_unwind(uint32_t *ebp, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t ecx_val = 0u;
ecx_val = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u)) + 0x18u));
    *out_ecx = ecx_val;
    
    /* Tail call to 0x10261cb0. 
       The callee is __fastcall, so it expects its first argument in ECX.
       Since this is a tail jump, we preserve the current ESP (which points to the return address of our caller).
       We assume the target pops 0 bytes as per typical thunk/fastcall behavior unless specified otherwise.
    */
    *out_eax = (CGenericList_dtor(XI_CAST(unsigned char *, ecx_val), (*out_edx), 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    
    return (*out_eax);
    return 0u;
}
