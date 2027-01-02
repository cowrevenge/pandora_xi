/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293860 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b_10293860.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b(struct o_10004ed0_0 *arg4, float *arg1, uint32_t in_fswx, uintptr_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d2;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t3;
    uintptr_t t4;
    double x0;
    if (((int32_t)((uint32_t)arg_0x8 - 1u)) <= 0)
    {
        eax = arg_0x8;
        ecx = 0u;
        edx = (uint32_t)arg_0x8 - 1u;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = arg_0x8;
        edx = (uint32_t)arg_0x8 - 1u;
        x0 = (double)g_103295d8;
        ecx = 0u;
    L_10293878:;
        d1 = (double)arg1[(int32_t)ecx];
        arg_0x8 = (float)((float)fabs(d1));
        if ((xi_fsw(fabs(d1), x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(fabs(d1), x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(fabs(d1), x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = (double)((uint32_t)arg_0x8);
        }
        if (((int32_t)(ecx + 1u)) < ((int32_t)edx))
        {
            ecx = ecx + 1u;
            goto L_10293878;
        }
        ecx = ecx + 1u;
    }
    d2 = xi_fr(pnx_fcw, x0 / ((double)arg_0xc));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (t3 != 0u)
    {
        eax = t3;
        goto L_102938ac;
    }
    eax = t3;
    arg4->f_0 = eax;
    return;
L_102938ac:;
    if (((int32_t)((uint32_t)eax)) >= 2)
    {
        goto L_102938bd;
    }
    arg4->f_0 = 2u;
    return;
L_102938bd:;
    if (((int32_t)((uint32_t)eax)) >= 8)
    {
        goto L_102938ce;
    }
    arg4->f_0 = 4u;
    return;
L_102938ce:;
    if (((int32_t)((uint32_t)eax)) >= 128)
    {
        goto L_102938e1;
    }
    arg4->f_0 = 8u;
    return;
L_102938e1:;
    t4 = (((((int32_t)((uint32_t)eax)) >= 32768) - 1u) & 0xfffffff0u) + 0x20u;
    arg4->f_0 = t4;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b((struct o_10004ed0_0 *)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
