/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_format_braced_shared_step_wrapper_100a3780.h"

uint32_t XiAtelMess_format_braced_shared_step_wrapper(uint32_t param1, uint32_t param2, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax;

    /* 100a3780: call 0x100a3610 */
    eax = ((uint32_t (*)(void))(uintptr_t)0x100a3610u)();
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
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100a36f0u)(eax, param1, param2);
    *out_eax = eax;

    return in_eax;
    return eax;
}
