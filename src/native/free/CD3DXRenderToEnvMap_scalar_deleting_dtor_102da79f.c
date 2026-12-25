/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102da79f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_scalar_deleting_dtor_102da79f.h"
#include "CD3DXRenderToEnvMap_dtor_102e90d8.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXRenderToEnvMap_scalar_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* Original:
       push esi
       mov esi, ecx
       call 0x102e90d8
       test byte ptr [esp + 8], 1
       je 0x102da7b5
       push esi
       call 0x10311bf0
       pop ecx
       mov eax, esi
       pop esi
       ret 4
    */

    /* Simulate the live "push esi" before the first call. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    /*
       The first call has no stack arguments.  The original leaves ecx = self
       at the call site, so use the thiscall-style caller-pops helper.
    */
    (CD3DXRenderToEnvMap_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /*
       After the first call, esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), so [esp + 8] is the caller's
       first stack argument at (uint32_t)(pnx_sp0_src + (uint32_t)(4)).  The original tests only one byte.
    */
    if ((arg_0x4 & 1u) != 0u)
    {
        /* Simulate "push esi" before the second call. */
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        /*
           The second call passes esi (the object pointer) as a stack argument
           and the caller pops it with "pop ecx".
        */
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    }

    /* Return value is eax = esi = self. */
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
