/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102acc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqObjectDestroy_wrapper_102acc30.h"
#include "SqObject_Release_10285760.h"

void sqObjectDestroy_wrapper(uint32_t param_1, uint32_t arg_0x4)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t eax = param_1 + 0x34u;

    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        return;

    /*
     * Original tail call:
     *   mov  dword ptr [esp + 4], eax
     *   jmp  0x10285760
     *
     * FUN_10285760 is entered with esp still equal to (uint32_t)(uintptr_t)(pnx_sp0 + (0)) and reads its
     * parameter from [esp + 4].  cow_cdecl will push one argument and a
     * address, so raise the current esp by 8 before the call to make
     * the callee see esp == (uint32_t)(uintptr_t)(pnx_sp0 + (0)).
     */
    arg_0x4 = (uint32_t)(eax); return;
    const unsigned char *saved_esp = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (8)));
    (SqObject_Release(eax, 0u, 0u, eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(saved_esp));
}
