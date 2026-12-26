/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_in_file_sqinSkin_a_shared_step_102af630.h"
#include "SqdfShape_in_file_sqdfShape_c_102af1e0.h"

void SqinSkin_in_file_sqinSkin_a_shared_step(uint32_t param, uint32_t eax, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    (SqdfShape_in_file_sqdfShape_c(adjusted, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), pnx_callee_eax);
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
