/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolMessageRestart_100f7760.h"
#include "FFPMsg_Ctrl_DoRestart_100f1f00.h"
#include "gcPolMessageInit_100f76b0.h"

uint32_t gcPolMessageRestart(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
gcPolMessageInit(0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx);

    const uint32_t self = (XI_GLOBAL(uint32_t, 0x104df908u));
    if (self != 0u)
    {
        FFPMsg_Ctrl_DoRestart(0u, XI_CAST(unsigned char *, self), 1u, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    }

    return 1u;
    return 0u;
}
