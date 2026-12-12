/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_in_file_sqinSkin_a_shared_step_102af630.h"

void SqinSkin_in_file_sqinSkin_a_shared_step(uint32_t sp0, uint32_t param, uint32_t eax, uint32_t arg_0x4)
{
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
     *   [esp]     = return;
    ((uint32_t (*)(uint32_t))(uintptr_t)0x102af1e0u)(adjusted);
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
