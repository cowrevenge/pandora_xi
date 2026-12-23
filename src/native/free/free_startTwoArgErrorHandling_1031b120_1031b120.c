/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_startTwoArgErrorHandling_1031b120_1031b120.h"

uint32_t free_startTwoArgErrorHandling_1031b120(uint32_t eax, uint32_t ebp, uint32_t old_ebp, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/* Replicate prologue: push ebp, mov ebp,esp, add esp,-0x20 */
    const unsigned char *new_esp = pnx_sp0 + (28);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(old_ebp));
    const uint32_t ebp_val = (uint32_t)(uintptr_t)(new_esp) + 0x20u;

    /* mov [ebp-0x20], eax */
    xi_st32(XI_PTR(unsigned char *, ebp_val) + (-32), (uint32_t)((*out_eax)));

    /* mov eax, [ebp+0x18]; mov [ebp-0x10], eax */
    const uint32_t arg5 = xi_ld32(XI_PTR(unsigned char *, ebp_val) + (24));
    xi_st32(XI_PTR(unsigned char *, ebp_val) + (-16), (uint32_t)(arg5));

    /* mov eax, [ebp+0x1c]; mov [ebp-0xc], eax */
    const uint32_t arg6 = xi_ld32(XI_PTR(unsigned char *, ebp_val) + (28));
    xi_st32(XI_PTR(unsigned char *, ebp_val) + (-12), (uint32_t)(arg6));

    /* Set up registers for the tail call: callee is cdecl with bare ret (pops 0) */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    *out_ebp = ebp_val;
    *out_eax = arg6;

    uint32_t result = pnx_gcall_at(pnx_esp, 0x1031b140u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8), (uint32_t)(uintptr_t)(arg_0xc), (uint32_t)(uintptr_t)(arg_0x10), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(arg6));

    return result;
    return 0u;
}
