/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102acc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqObjectDestroy_wrapper_102acc30.h"
#include "SqObject_Release_10285760.h"

uint32_t sqObjectDestroy_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t eax = param_1 + 0x34u;

    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        return (uint32_t)(eax);

    /*
     * Original tail call:
     *   mov  dword ptr [esp + 4], eax
     *   jmp  0x10285760
     *
     * FUN_10285760 is entered with esp still equal to (uint32_t)(pnx_sp0_src + (uint32_t)(0)) and reads its
     * parameter from [esp + 4].  cow_cdecl will push one argument and a
     * address, so raise the current esp by 8 before the call to make
     * the callee see esp == (uint32_t)(pnx_sp0_src + (uint32_t)(0)).
     */
    arg_0x4 = (uint32_t)(eax); return (uint32_t)(eax);
    const unsigned char *saved_esp = pnx_sp0 + (0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqObject_Release(eax, (pnx_esp - 0x8u), eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    pnx_esp = pnx_sp0_src + 0x8u;
    return (uint32_t)(eax);
}
