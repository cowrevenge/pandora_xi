/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316337 */
#define XI_TYPED
#include "free_CxxFrameHandler_10316337_10316337.h"
#include "free_InternalCxxFrameHandler_10320fb3_10320fb3.h"

uint32_t free_CxxFrameHandler_10316337(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t arg_0x10, uintptr_t *out_df, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uint32_t t2;
    *out_df = 0;
    t1 = arg_0x10;
    *out_eax = 0u;
    {
        l_34.f_0 = arg1;
        l_30.f_0 = arg2;
        l_2c.f_0 = arg3;
        l_28.f_0 = t1;
        l_20.f_0 = 0u;
        l_1c.f_0 = 0u;
        l_18.f_0 = 0u;
        pnx_callee_eax = (uintptr_t)((struct o_10316337_v10 *)(*out_eax));
        t2 = (uint32_t)(XI_AT(-56) free_InternalCxxFrameHandler_10320fb3(0u, self, (struct o_10111f10_t3 *)in_eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fs_base, (struct o_10320fb3_9 *)reg_ebp, reg_ebx, (struct o_10003710_v59 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    arg_0x10 = t2;
    return (uint32_t)arg_0x10;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CxxFrameHandler_10316337(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) free_CxxFrameHandler_10316337((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
