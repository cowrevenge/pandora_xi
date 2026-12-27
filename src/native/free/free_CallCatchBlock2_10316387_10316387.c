/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316387 */
#define XI_TYPED
#include "free_CallCatchBlock2_10316387_10316387.h"
#include "free_CallSettingFrame_103217d0_103217d0.h"

uint32_t free_CallCatchBlock2_10316387(uint32_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    l_4 = in_ebp;
    l_18 = 0u;
    l_10 = arg2;
    l_14 = (uintptr_t)c_103163db;
    l_c = arg1;
    l_8 = (uint32_t)(arg4 + 1u);
    l_18 = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_18);
    l_1c = arg5;
    l_20 = arg1;
    l_24 = arg3;
    *out_eax = (uintptr_t)(&l_18);
    t2 = (uint32_t)(XI_AT(24) free_CallSettingFrame_103217d0(0u, (void *)arg1, arg3, arg1, arg5, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t3 = l_18;
    *in_fs_base = t3;
    return t2;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CallCatchBlock2_10316387(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a11) free_CallCatchBlock2_10316387((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12)))
