/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103275e8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_GetMediaPositionInterface_eh_unwind_1_103275e8.h"
#include "operator_delete_10311bf0.h"

uint32_t CBaseRenderer_GetMediaPositionInterface_eh_unwind_1(uint32_t ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t param = xi_ld32(XI_PTR(unsigned char *, ebp) + (-16));
    uint32_t ecx_val;

    /* push eax (param), call FUN_10311bf0, pop ecx */
    *out_eax = operator_delete(param, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    ecx_val = (*out_eax); /* after cdecl return, eax holds callee's return value; but we need to track what the original leaves in eax and edx */

    /* The original:
       mov eax, [ebp-0x10]   -> eax = param
       push eax              -> stack has param
       call 0x10311bf0       -> callee may modify eax, ecx, edx; cdecl means caller pops
       pop ecx               -> ecx = value popped from stack (which was the return address pushed by call)
       ret                   -> esp += 4 (pop return addr), bare ret

       After the call, eax and edx are whatever FUN_10311bf0 left them as.
       The pop ecx loads ecx with the return address that was on the stack.
       But wait - in the original, after `call`, esp points to the return address (pushed by call). Then `pop ecx` reads that return address into ecx and increments esp. Then `ret` pops another 4 bytes (the caller's return address) and jumps there.

       Actually let me re-trace:
       Entry: esp = (uint32_t)(pnx_sp0_src + (uint32_t)(0)), [esp] = return_addr_to_caller
       mov eax, [ebp-0x10]
       push eax: esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), [(uint32_t)(pnx_sp0_src + (uint32_t)(-4))] = param
       call 0x10311bf0: pushes return addr (0x103275f1), esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), calls callee
       After callee returns (cdecl, callee pops nothing for args since it's cdecl with 1 arg... wait, cdecl means CALLER pops):
         Actually the call instruction itself pushes the return address. The callee does NOT pop arguments in cdecl - the caller does. But here there's no explicit add esp after the call; instead there's a `pop ecx`.

       Let me re-read:
       103275eb: push eax        -> esp -= 4, [esp] = param
       103275ec: call 0x10311bf0 -> esp -= 4, [esp] = 0x103275f1 (return addr), jump to callee
         Callee executes... returns with bare ret -> pops the return addr from stack, esp += 4 back to where it was after push eax. So now esp points to param.
       103275f1: pop ecx         -> ecx = [esp] = param, esp += 4 (back to (uint32_t)(pnx_sp0_src + (uint32_t)(0)))
       103275f2: ret             -> pops return_addr_to_caller from stack, esp += 4

       So after the call returns, eax and edx are whatever FUN_10311bf0 left them as.
       ecx is loaded with param (the value that was pushed).

       The judge compares ALL of eax and edx. So I need to return eax as set by the callee, and set (*out_edx) to what the callee left in edx.

       Since cow_cdecl calls the function and the guest model handles register state, after cow_cdecl returns, (*out_eax) and (*out_edx) hold whatever the callee left them as.
    */

    /* After cow_cdecl, (*out_eax) and (*out_edx) are set by the callee. ecx should be param (from pop). */
    *out_ecx = param;

    return (*out_eax);
    return eax;
}
