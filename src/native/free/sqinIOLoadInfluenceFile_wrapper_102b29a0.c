/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b29a0 */
#define XI_TYPED
#include "sqinIOLoadInfluenceFile_wrapper_102b29a0.h"
#include "sqinIOLoadInfluenceFile_102b2580.h"

uintptr_t sqinIOLoadInfluenceFile_wrapper(uint32_t in_eax, uint32_t in_edx, struct o_102b2580_1 *arg_0x4, void *arg_0x8, uintptr_t arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_102b2580_1 *ecx;
    if (arg_0x4 == 0)
    {
        eax = in_eax;
        goto L_102b29bd;
    }
    ecx = arg_0x4;
    if (arg_0x8 == 0)
    {
        eax = (uintptr_t)arg_0x8;
        goto L_102b29bd;
    }
    eax = (uintptr_t)arg_0x8;
    arg_0x8 = ((void *)eax);
    arg_0x4 = ecx;
    return (XI_AT(0) sqinIOLoadInfluenceFile((void *)ecx, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
L_102b29bd:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOLoadInfluenceFile_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) sqinIOLoadInfluenceFile_wrapper((a0), (a1), (struct o_102b2580_1 *)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
