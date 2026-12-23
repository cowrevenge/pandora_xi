/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eaaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_100eaaf0.h"
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step_100eaa20.h"

uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100eaaf8u: self = XI_CAST(unsigned char *, (*out_ecx)); goto E_100eaaf8;
    case 0x100eab0eu:  goto E_100eab0e;
    default: break;
    }
E_100eaaf0:
    if ((uint8_t)arg1 != 7u) goto L_100eab0e;
E_100eaaf8:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x104ca3f8u))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 7u, 0u, 0u, 0u, 0u));
    return (t1 & 0xffffff00u) | 1u;
L_100eab0e: ;
E_100eab0e:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step(arg1, arg2, arg3, arg4, arg5, (pnx_esp - 0x18u), &pnx_callee_eax);
    return (t2 & 0xffffff00u) | 1u;
    return 0u;
}
