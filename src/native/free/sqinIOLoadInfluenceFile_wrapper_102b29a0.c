/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b29a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOLoadInfluenceFile_wrapper_102b29a0.h"
#include "sqinIOLoadInfluenceFile_102b2580.h"

void sqinIOLoadInfluenceFile_wrapper(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        goto L_102b29bd;
    }
    ecx = arg_0x4;
    if (arg_0x8 == 0u)
    {
        eax = arg_0x8;
        goto L_102b29bd;
    }
    eax = arg_0x8;
    arg_0x8 = (uint32_t)(eax);
    arg_0x4 = (uint32_t)(ecx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    sqinIOLoadInfluenceFile(XI_CAST(unsigned char *, ecx), arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
L_102b29bd: ;
    return;
}
