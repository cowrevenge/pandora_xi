/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031fe21 */
#define XI_TYPED
#include "free_umatherr_1031fe21_1031fe21.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_get_fname_1031fed1_1031fed1.h"
#include "free_matherr_10324be5_10324be5.h"
#include "free_set_errno_1031fea9_1031fea9.h"

uint32_t free_umatherr_1031fe21(uint32_t arg7, uint32_t arg8, uintptr_t arg9, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, double arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_fcw = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = free_get_fname_1031fed1(arg2, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        loc_20 = t1;
        goto L_1031fe8c;
    }
    edx = t2;
    *out_edx = edx;
    {
        l_28.f_0 = in_esi;
        l_24.f_0 = arg1;
        free_ctrlfp_1031ff40(arg2, arg9, pnx_fcw, 0xffffu, &pnx_callee_fcw);
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    {
        pnx_callee_eax = reg_eax;
        t5 = (free_matherr_10324be5(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 != 0u)
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-48) free_set_errno_1031fea9(arg1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t8 = (uint32_t)(*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, cow_bits2d(arg7, arg8));
    return reg_eax;
L_1031fe8c:;
    *out_edx = edx;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = loc_20;
        t9 = free_ctrlfp_1031ff40(arg2, arg9, pnx_fcw, 0xffffu, &pnx_callee_fcw);
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-52) free_set_errno_1031fea9(arg1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    xi_fpush(pnx_st, pnx_top, cow_bits2d(arg7, arg8));
    return reg_eax;
}

#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_umatherr_1031fe21(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) free_umatherr_1031fe21((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
