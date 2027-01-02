/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031981f */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_write_1031981f_1031981f.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"
#include "free_write_lk_10319884_10319884.h"

uintptr_t free_write_1031981f(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t10;
    struct o_100013c0_t3 *t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100013c0_t3 *t8;
    uintptr_t t9;
    if ((uint32_t)arg1 >= (uint32_t)g_109f83e0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        goto L_1031986c;
    }
    if (!((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 1u))
    {
        eax = ((uint32_t)arg1 & 0x1fu) * 9u;
        ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
        goto L_1031986c;
    }
    ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
    *out_eax = ((uint32_t)arg1 & 0x1fu) * 9u;
    *out_ecx = ecx;
    t1 = ((XI_AT(-16) free_lock_fhandle_10320d4f(arg1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    {
        l_c.f_0 = arg1;
        l_8.f_0 = in_edi;
        pnx_callee_eax = (uintptr_t)((struct o_10002760_0 *)(*out_eax));
        t4 = (XI_AT(-28) free_write_lk_10319884(0u, (*out_ecx), arg2, arg3, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, (uintptr_t *)reg_ebx, reg_edi, reg_esi, arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    free_unlock_fhandle_10320dae(arg1, t6, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    return t4;
L_1031986c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-8) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    t8->f_0 = 9u;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-8) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t12 = (uint32_t)(*out_edx);
    t11->f_0 = 0u;
    *out_edx = t12;
    return 0xffffffffu;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_write_1031981f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) free_write_1031981f((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
