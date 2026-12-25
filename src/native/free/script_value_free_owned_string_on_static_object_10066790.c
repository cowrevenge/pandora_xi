/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10066790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_free_owned_string_on_static_object_10066790.h"
#include "script_value_free_owned_string_100683d0.h"

uint32_t script_value_free_owned_string_on_static_object(uint32_t ecx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t target = 0x1047BF38u;
    /* Tail call: jmp 0x100683d0 with ecx set to the global address.
       The callee is __fastcall (ecx holds param_1) and ends in a bare ret,
       so we use cow_thiscall_cdecl which sets ecx and lets the caller pop. */
    return (script_value_free_owned_string(target, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
    return 0u;
}
