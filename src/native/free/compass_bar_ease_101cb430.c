/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb430 */
#define XI_TYPED
#include "compass_bar_ease_101cb430.h"
#include "compass_do_ExtraDraw_101cb280.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void compass_bar_ease(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uint32_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg12, uintptr_t arg1, uint32_t arg2, struct o_1003f440_13 *arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    double d1;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint8_t *esi;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uintptr_t t8;
    double x0;
    if (((uint8_t)arg7) != (*((uint8_t *)arg_0x20)))
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | (*((uint8_t *)arg_0x20));
        esi = ((uint8_t *)arg_0x20);
        cf = ((uint8_t)arg7) < (*((uint8_t *)arg_0x20));
        if (!cf)
        {
            arg_0x20 = (uint32_t)((uint8_t)eax);
            x0 = (double)((int32_t)((uint32_t)arg_0x20));
        }
        else
        {
            arg_0x20 = (uint32_t)((uint8_t)arg7);
            x0 = (double)((int32_t)((uint32_t)arg_0x20));
        }
    }
    else
    {
        esi = ((uint8_t *)arg_0x20);
        arg_0x20 = (uint32_t)((uint8_t)arg7);
        x0 = (double)((int32_t)((uint32_t)arg_0x20));
    }
    d1 = xi_fr(pnx_fcw, x0 * ((double)g_10329a18));
    arg_0x20 = xi_as_u32((float)((float)d1));
    t2 = (uint32_t)arg_0x20;
    *out_ecx = arg1;
    ((XI_AT(-56) compass_do_ExtraDraw((void *)(*out_ecx), arg4, arg5, arg6, arg10, arg11, arg12, arg1, (struct o_10137b80_v35 *)arg3, arg10, arg11, arg12, 0u, (uintptr_t)esi, 0u, arg2, t2, arg9, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t3 = (*out_ecx);
    t4 = (in_ebx & 0xffffff00u) | (*esi);
    t5 = ((uint8_t)arg7) - ((uint8_t)t4);
    arg_0x20 = t5;
    *out_ecx = t3;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x20))) * ((double)g_1032ae5c));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t8 = (*out_ecx);
    if (t7 == 0u)
    {
        ecx = t8;
        goto L_101cb4eb;
    }
    eax = t7;
    ebx = t4;
    *esi = (uint8_t)((uint8_t)(((uint8_t)eax) + ((uint8_t)ebx)));
    return;
L_101cb4eb:;
    *esi = (uint8_t)((uint8_t)arg7);
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define compass_bar_ease(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) compass_bar_ease((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_1003f440_13 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
