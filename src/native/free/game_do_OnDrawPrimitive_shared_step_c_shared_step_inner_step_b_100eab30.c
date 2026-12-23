/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eab30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b_100eab30.h"

uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((uint8_t)arg1 != 7u) goto L_100eab4f;
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x104ca3f8u))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), 7u, 0u, 0u, 0u, 0u);
    return (t1 & 0xffffff00u) | 1u;
L_100eab4f: ;
    if (arg5 == 0u)
    {
        eax = arg5;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg5) + (0)) == 0u)
        {
            eax = arg5;
        }
        else
        {
            *out_eax = arg2;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x104ca3f8u))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5));
            eax = t2;
        }
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
