/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101caf00 */
#define XI_TYPED
#include "YkDrawBar2_101caf00.h"
#include "YkCommon_DrawFractionRange_101cad00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkDrawBar2(uintptr_t arg4, uintptr_t arg5, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uintptr_t arg10, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    double d13;
    double d2;
    double d4;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint8_t *edi;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t3;
    uint32_t t5;
    struct o_10064010_8 *t8;
    uintptr_t t9;
    double x0;
    if (((uint8_t)arg5) != (*((uint8_t *)arg_0x18)))
    {
        eax = (in_eax & 0xffffff00u) | (*((uint8_t *)arg_0x18));
        edi = ((uint8_t *)arg_0x18);
        cf = ((uint8_t)arg5) < (*((uint8_t *)arg_0x18));
        if (!cf)
        {
            arg_0x18 = (uint32_t)((uint8_t)eax);
            t5 = (uint32_t)arg_0x18;
            arg_0x18 = (uint32_t)((uint8_t)arg5);
            d6 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t5)) * ((double)g_10329a18)));
            loc_4_f = d6;
            x0 = (double)((int32_t)((uint32_t)arg_0x18));
        }
        else
        {
            arg_0x18 = (uint32_t)((uint8_t)arg5);
            t3 = (uint32_t)arg_0x18;
            arg_0x18 = (uint32_t)((uint8_t)eax);
            d4 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t3)) * ((double)g_10329a18)));
            loc_4_f = d4;
            x0 = (double)((int32_t)((uint32_t)arg_0x18));
        }
        d7 = xi_fr(pnx_fcw, x0 * ((double)g_10329a18));
        arg_0x18 = xi_as_u32((float)((float)d7));
    }
    else
    {
        edi = ((uint8_t *)arg_0x18);
        arg_0x18 = (uint32_t)((uint8_t)arg5);
        t1 = (uint32_t)arg_0x18;
        arg_0x18 = 0u;
        d2 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329a18)));
        loc_4_f = d2;
    }
    t8 = ((struct o_10064010_8 *)arg_0x18);
    *out_edi = (uintptr_t)edi;
    *out_eax = arg1;
    *out_edx = arg2;
    t9 = ((XI_AT(-44) YkCommon_DrawFractionRange(arg1, arg2, arg3, arg4, cow_f2bits(loc_4_f), (struct o_101c9550_v150 *)t8, arg7, arg8, arg9, arg10, 0u, 0u, arg2, cow_f2bits(loc_4_f), (uintptr_t)t8, arg7, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t10 = (*out_edx);
    t11 = (in_ebx & 0xffffff00u) | (*edi);
    t12 = ((uint8_t)arg5) - ((uint8_t)t11);
    arg_0x18 = t12;
    *out_edx = t10;
    d13 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * ((double)g_1032ae5c));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (uint32_t)(*out_edx);
    if (t14 == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_101caff4;
    }
    eax = t14;
    ebx = t11;
    *edi = (uint8_t)((uint8_t)(((uint8_t)eax) + ((uint8_t)ebx)));
    *out_edi = in_edi;
    return;
L_101caff4:;
    *edi = (uint8_t)((uint8_t)arg5);
    *out_edi = in_edi;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkDrawBar2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) YkDrawBar2((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
