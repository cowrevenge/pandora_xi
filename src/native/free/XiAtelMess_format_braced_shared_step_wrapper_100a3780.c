/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_format_braced_shared_step_wrapper_100a3780.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

uint32_t XiAtelMess_format_braced_shared_step_wrapper(uint32_t param1, uint32_t param2, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;

    /* 100a3780: call 0x100a3610 */
    eax = (CTkChat_OnDrawPrimitive_call_helper_helper((uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = eax;

    /* 100a3785: mov ecx, dword ptr [esp + 8] */
    /* 100a3789: mov edx, dword ptr [esp + 4] */
    *out_ecx = param2;
    *out_edx = param1;

    /* 100a378d: push ecx */
    /* 100a378e: push edx */
    /* 100a378f: push eax */
    /* 100a3790: call 0x100a36f0 */
    /* 100a3795: add esp, 0xc */
    eax = (XiAtelMess_format_braced_shared_step(eax, param1, param2, (pnx_esp - 0x10u)), 0u);
    *out_eax = eax;

    return (*out_eax);
    return eax;
}
