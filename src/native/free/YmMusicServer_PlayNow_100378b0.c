/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100378b0 */
#define XI_TYPED
#include "YmMusicServer_PlayNow_100378b0.h"
#include "SqsMusicPlay_100382a0.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"
#include "SqsMusicVolumeTranslate_10246790.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YmMusicServer_PlayNow(uintptr_t arg1, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d14;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10463948 == 0)
    {
        ecx = (uintptr_t)g_10463948;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10463948;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)((struct o_10037350_v24 *)ecx)->f_0->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10037350_v24 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        g_10463948 = 0;
        ecx = t1;
        edx = t2;
    }
    if (g_10463944 == arg1)
    {
        eax = g_10463944;
    }
    else
    {
        eax = g_10463944;
        if (g_1046393c == 0)
        {
            ecx = (uintptr_t)g_1046393c;
        }
        else
        {
            ecx = (uintptr_t)g_1046393c;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t3 = (SqsMusicVolumeFadeOut(0xffffffffu, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t4 = (uint32_t)(*out_ecx);
            t5 = (*out_edx);
            eax = t3;
            ecx = t4;
            edx = t5;
        }
    }
    d6 = xi_fr(pnx_fcw, ((double)g_103517f8) * ((double)g_103517f4));
    g_10463944 = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    d7 = xi_fr(pnx_fcw, d6 * ((double)g_1032a34c));
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    t11 = (XI_AT(-20) SqsMusicPlay(arg1, t8, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (g_1046393c != 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        edi = (uintptr_t)g_1046393c;
        *out_edx = edx;
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103517f8) * ((double)g_103517f4)) * ((double)g_1032a34c));
        xi_fpush(pnx_st, pnx_top, d14);
        t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t16 = (uint32_t)(*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (SqsMusicVolumeTranslate((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, t15, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    }
    g_10463940 = arg1;
    *((uint8_t *)((unsigned char *)&g_10463908.f_0_4 + 1)) = (uint8_t)1u;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicServer_PlayNow(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) YmMusicServer_PlayNow((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
