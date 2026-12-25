/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101529e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_h_101529e0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_h(uint32_t ecx, uint32_t edx, uint32_t saved_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t ecx_val = 0x10578508u;
    /* Tail call to 0x10257860. The callee is __fastcall with one register arg (ecx). */
    /* We must preserve edx as it was on entry, since the original does not modify it before the jmp. */

    /* Call the target function using fastcall convention: ecx=arg1, edx=arg2 (unused here but passed), rest stack args (none). */
    /* Note: cow_fastcall signature is (g, target, ecx, edx, nargs, ...). Since there are no stack args, nargs=0. */
    uint32_t result = (fs_free_owned_pointer(ecx_val, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);

    /* Restore edx to what it was on entry, as the original function never writes to edx. */
    *out_edx = saved_edx;

    return result;
    return 0u;
}
