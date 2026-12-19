/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eaa20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step_100eaa20.h"

uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_inner_step(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9834u)) == 0u) goto L_100eaa62;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9834u));
    if (eax == 1u) goto L_100eaa52;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100eaaa7;
    }
    if (arg5 == 0u)
    {
        eax = arg5;
        goto L_100eaaa7;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg5) + (0)) == 0u)
    {
        eax = arg5;
        goto L_100eaaa7;
    }
L_100eaa6f: ;
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x104ca3f8u))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5));
    return (t1 & 0xffffff00u) | 1u;
L_100eaa52: ;
    if (arg5 == 0u)
    {
        eax = arg5;
        goto L_100eaaa7;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg5) + (0)) == 0u)
    {
        eax = arg5;
        goto L_100eaaa7;
    }
L_100eaa8e: ;
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x104ca3f8u))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
    eax = t2;
L_100eaaa7: ;
    return (eax & 0xffffff00u) | 1u;
L_100eaa62: ;
    if (arg5 == 0u) goto L_100eaa8c;
    if (xi_ld8(XI_PTR(unsigned char *, arg5) + (0)) == 0u) goto L_100eaa8c;
    goto L_100eaa6f;
L_100eaa8c: ;
    goto L_100eaa8e;
    return eax;
}
