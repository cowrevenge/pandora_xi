/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_in_file_sqinSkin_a_shared_step_102af630.h"
#include "SqdfShape_in_file_sqdfShape_c_102af1e0.h"

void SqinSkin_in_file_sqinSkin_a_shared_step(uint32_t param, uint32_t eax, uint32_t arg_0x4)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if (param == 0u)
    {
        return;
    }

    const uint32_t adjusted = param + 0x1cu;

    /* Original: mov dword ptr [esp + 4], eax */
    arg_0x4 = (uint32_t)(adjusted);

    /*
     * Original tail call:
     *   jmp 0x102af1e0
     *
     * The target must see the same stack pointer as this function did:
     *   [esp]     = address to our caller
     *   [esp + 4] = adjusted
     *   [esp + 8] = original second stack argument, etc.
     *
     * cow_cdecl emulates a call by pushing a return address and the arguments.
     * With one argument, it consumes 8 bytes, so place the guest stack pointer
     * 8 bytes higher before invoking it.
     */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (8))); return;
    (SqdfShape_in_file_sqdfShape_c(adjusted, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
}
