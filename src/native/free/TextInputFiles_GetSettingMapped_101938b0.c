/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101938b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetSettingMapped_101938b0.h"
#include "TextInputFiles_TestBit_101938d0.h"
#include "config_get_value_10193850.h"

uint32_t TextInputFiles_GetSettingMapped(uint32_t arg0, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t param_1 = 0u;
    uint32_t param_2 = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t r;
    uint32_t p2;

    /* 101938b5: call 0x10193850 (cdecl, caller pops 4) */
    r = (config_get_value(arg0, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);

    /* 101938bd: mov dword ptr [esp + 4], eax */
    arg_0x4 = (uint32_t)(r);

    /* 101938c1: jmp 0x101938d0 (tail call)
       The target is cdecl and reads two stack parameters:
         param_1 = [esp + 4] = r
         param_2 = [esp + 8]
    */
    p2 = arg_0x8;

    /* Preserve edx exactly as the original would leave it after the tail call.
       Since the tail callee is invoked through the helper, copy its edx back. */
    *out_edx = (*out_edx);

    return TextInputFiles_TestBit(r, p2, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
}
