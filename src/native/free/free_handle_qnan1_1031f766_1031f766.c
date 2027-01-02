/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f766 */
#define XI_TYPED
#include "free_handle_qnan1_1031f766_1031f766.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_umatherr_1031fe21_1031fe21.h"

uint32_t free_handle_qnan1_1031f766(void *self, uintptr_t arg4, uintptr_t arg1, uint32_t in_edx, double arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0xc)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_fcw = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d1;
    double d2;
    double d4;
    uint32_t t3;
    struct o_100013c0_t3 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    if (g_103d3810 != 0u)
    {
        goto L_1031f79b;
    }
    d1 = cow_bits2d(arg_0x8, arg_0xc);
    d2 = cow_bits2d(arg_0x8, arg_0xc);
    *out_edx = in_edx;
    {
        l_20.f_0 = (uint32_t)cow_dlo(d2);
        l_1c.f_0 = (uint32_t)cow_dhi(d2);
        l_18.f_0 = (uint32_t)cow_dlo(0.0);
        l_14.f_0 = (uint32_t)cow_dhi(0.0);
        (XI_AT(-44) free_umatherr_1031fe21(cow_dlo(d1), cow_dhi(d1), arg4, 1u, arg1, (*out_edx), reg_esi, xi_as_f32(cow_dlo(d1)), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    return reg_eax;
L_1031f79b:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t5 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    t5->f_0 = 0x21u;
    *out_edx = t7;
    free_ctrlfp_1031ff40(t6, arg4, pnx_fcw, 0xffffu, &pnx_callee_fcw);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    xi_fpush(pnx_st, pnx_top, cow_bits2d(arg_0x8, arg_0xc));
    return reg_eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_handle_qnan1_1031f766(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a4) free_handle_qnan1_1031f766((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (a11)))
