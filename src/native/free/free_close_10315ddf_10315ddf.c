/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315ddf */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_close_10315ddf_10315ddf.h"
#include "free_close_lk_10315e3c_10315e3c.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uintptr_t free_close_10315ddf(void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uint32_t t1;
    struct o_100013c0_t3 *t10;
    uint32_t t11;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uint32_t t9;
    if ((uint32_t)arg1 >= (uint32_t)g_109f83e0)
    {
        ecx = (uintptr_t)self;
        goto L_10315e24;
    }
    if (!((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 1u))
    {
        ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
        goto L_10315e24;
    }
    ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
    *out_ecx = ecx;
    ((XI_AT(-16) free_lock_fhandle_10320d4f(arg1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *out_ecx = t1;
    *out_edx = t2;
    {
        l_c.f_0 = arg1;
        l_8.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-20) free_close_lk_10315e3c(0u, (void *)(*out_ecx), arg1, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    free_unlock_fhandle_10320dae(arg1, t5, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t3;
L_10315e24:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    t7->f_0 = 9u;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-8) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t11 = (uint32_t)(*out_edx);
    t10->f_0 = 0u;
    *out_edx = t11;
    return 0xffffffffu;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_close_10315ddf(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) free_close_10315ddf((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
