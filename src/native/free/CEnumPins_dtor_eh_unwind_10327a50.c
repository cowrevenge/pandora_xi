/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_dtor_eh_unwind_10327a50.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CEnumPins_dtor_eh_unwind(uint32_t *ebp, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u)) + 0x18u));
    // Tail call to 0x10261cb0. Based on the decompiler hint "thunk_FUN_10269ac0(int param_1)" and typical
    // thiscall/thunk patterns where ecx holds 'this' or the first argument, we invoke it as a thiscall
    // with ecx as self. If 0x10261cb0 is a fastcall taking ecx/edx, cow_thiscall still sets ecx correctly.
    // The callee pops its own arguments (standard for thunks/virtual calls in VC++).
    // We assume the target returns void or we ignore its return value as per "ret=strict" and the fact
    // that this function's eax/edx are determined by the tail call's side effects on (*out_eax)/(*out_edx).
    // However, cow_thiscall updates (*out_eax) with the callee's return. Since we must match eax/edx exactly,
    // and the original is a pure jump, the state of eax/edx after the jump is whatever the target leaves.
    // By calling cow_thiscall, we delegate to the target which will update (*out_eax)/(*out_edx) appropriately.
    
    *out_eax = (CGenericList_dtor(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    
    return (*out_eax);
    return 0u;
}
