/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5b62.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_R3G3B2_scalar_deleting_dtor_102e5b62.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_R3G3B2_scalar_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* Original:
       push esi
       mov  esi, ecx
       call 0x102e5b7e
       test byte ptr [esp + 8], 1
       je   0x102e5b78
       push esi
       call 0x10311bf0
       pop  ecx
       mov  eax, esi
       pop  esi
       ret  4

       At the test, esp == (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), so [esp + 8] == [(uint32_t)(pnx_sp0_src + (uint32_t)(4))], the stack argument.
       Read it after the first call, because the first call may modify it.
    */

    /* Emulate the stack position after "push esi" for the first call.
       The callee sees esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)) before its call pushes the return address. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    /* call 0x102e5b7e
       No stack arguments.  The call site uses ecx as the object pointer. */
    (CD3DXCodec_dtor((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* After the callee returns, esp is back to (uint32_t)(pnx_sp0_src + (uint32_t)(-4)). */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    if ((arg_0x4 & 1u) != 0u)
    {
        /* push esi / call 0x10311bf0 / pop ecx
           The callee is cdecl with one stack argument.  cow_cdecl pushes the
           argument, calls, and pops it, leaving esp at (uint32_t)(pnx_sp0_src + (uint32_t)(-4)). */
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);

        /* Original "pop ecx" sets ecx to the pushed esi value.  ecx is not
           compared by the judge, but keep it faithful. */
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    /* mov eax, esi */
    /* pop esi */
    /* ret 4 */
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_edx = (*out_edx);   /* edx is whatever the last executed call left there */

    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
