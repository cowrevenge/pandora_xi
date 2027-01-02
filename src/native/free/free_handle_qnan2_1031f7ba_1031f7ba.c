/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f7ba */
#define XI_TYPED
#include "free_handle_qnan2_1031f7ba_1031f7ba.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_umatherr_1031fe21_1031fe21.h"

uint32_t free_handle_qnan2_1031f7ba(void *self, uintptr_t arg6, uintptr_t arg1, uint32_t in_edx, double arg_0x8, double arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x14, uint32_t arg_0xc)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_fcw = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d1;
    double d2;
    double d3;
    double d4;
    double loc_c_d;
    struct o_100013c0_t3 *t5;
    uintptr_t t6;
    uint32_t t7;
    d1 = xi_fr(pnx_fcw, cow_bits2d(arg_0x8, arg_0xc) + cow_bits2d(arg_0x10, arg_0x14));
    if (g_103d3810 != 0u)
    {
        loc_c_d = d1;
        goto L_1031f7fb;
    }
    loc_c_d = d1;
    d2 = cow_bits2d(arg_0x10, arg_0x14);
    d3 = cow_bits2d(arg_0x8, arg_0xc);
    {
        l_28.f_0 = (uint32_t)cow_dlo(d3);
        l_24.f_0 = (uint32_t)cow_dhi(d3);
        l_20.f_0 = (uint32_t)cow_dlo(d2);
        l_1c.f_0 = (uint32_t)cow_dhi(d2);
        (XI_AT(-52) free_umatherr_1031fe21(cow_dlo(loc_c_d), cow_dhi(loc_c_d), arg6, 1u, arg1, (*out_edx), reg_esi, xi_as_f32(cow_dlo(loc_c_d)), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    return reg_eax;
L_1031f7fb:;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t5 = ((XI_AT(-16) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    t5->f_0 = 0x21u;
    {
        l_c.f_0 = (uint32_t)cow_dlo(loc_c_d);
        l_8.f_0 = (uint32_t)cow_dhi(loc_c_d);
        free_ctrlfp_1031ff40(t6, arg6, pnx_fcw, 0xffffu, &pnx_callee_fcw);
    }
    xi_fpush(pnx_st, pnx_top, loc_c_d);
    return reg_eax;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_handle_qnan2_1031f7ba(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a4) free_handle_qnan2_1031f7ba((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (a12), (a13)))
