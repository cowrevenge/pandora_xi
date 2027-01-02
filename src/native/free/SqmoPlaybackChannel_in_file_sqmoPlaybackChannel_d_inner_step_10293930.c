/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293930 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_10293930.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step(void *self, uintptr_t in_edx, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d12;
    double d15;
    double d2;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    struct o_10293930_4 *ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    struct o_10293930_v16 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    double x0;
    double x1;
    if (((int32_t)((uint32_t)arg_0x8 - 1u)) <= 0)
    {
        eax = arg_0x8;
        ebp = ((struct o_10293930_4 *)arg_0x4);
    }
    else
    {
        ebx = (uint32_t)arg_0x8 - 1u;
        ebp = ((struct o_10293930_4 *)arg_0x4);
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = 0u;
        x0 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0xc));
    L_1029394f:;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = ebp->f_4;
        d2 = xi_fr(pnx_fcw, x0 * ((double)ebp->f_4->a_0[(int32_t)esi]));
        xi_fpush(pnx_st, pnx_top, d2);
        t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        arg_0x4 = t3;
        d6 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)arg_0xc));
        t1->a_0[(int32_t)esi] = (float)((float)d6);
        if (((int32_t)(esi + 1u)) < ((int32_t)ebx))
        {
            ecx = t4;
            edx = t5;
            esi = esi + 1u;
            goto L_1029394f;
        }
        eax = arg_0x8;
    }
    if (((int32_t)eax) <= 1)
    {
        x0 = (double)ebp->f_0->f_0;
    }
    else
    {
        ecx = (uintptr_t)ebp->f_0;
        x0 = (double)ebp->f_0->f_0;
        d7 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0xc));
        arg_0x8 = xi_as_u32((float)((float)d7));
        ebx = (uint32_t)eax - 1u;
        esi = 0u;
    L_10293999:;
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&ebp->f_0->a_4[(int32_t)esi])) - xi_fr(pnx_fcw, x0 + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(ebp->f_4) + ((int32_t)esi))))))) * ((double)xi_as_f32((uint32_t)arg_0x8)));
        if ((xi_fsw(d8, g_1032ab90, (*pnx_top), 2u, in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d8, g_1032ab90, (*pnx_top), 2u, in_fswx) & 0x100u;
            edx = (uintptr_t)ebp->f_4;
            edi = (uintptr_t)(((unsigned char *)(ebp->f_4) + ((int32_t)esi)));
            x1 = d8;
            x0 = xi_fr(pnx_fcw, x0 + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(ebp->f_4) + ((int32_t)esi))))));
            if (!(x1 <= g_10340b80))
            {
                x1 = (double)g_103295d8;
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, g_10340b80, (*pnx_top), 2u, in_fswx));
                *out_ecx = ecx;
                d12 = xi_fr(pnx_fcw, x1 - g_1032ab90);
                xi_fpush(pnx_st, pnx_top, d12);
                t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t14 = (*out_ecx);
                arg_0x4 = t13;
                ecx = t14;
                x1 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)arg_0xc));
            }
        }
        else
        {
            eax = xi_fsw(d8, g_1032ab90, (*pnx_top), 2u, in_fswx) & 0x100u;
            edx = (uintptr_t)ebp->f_4;
            edi = (uintptr_t)(((unsigned char *)(ebp->f_4) + ((int32_t)esi)));
            x1 = d8;
            x0 = xi_fr(pnx_fcw, x0 + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(ebp->f_4) + ((int32_t)esi))))));
            *out_ecx = ecx;
            d9 = xi_fr(pnx_fcw, x1 + g_1032ab90);
            xi_fpush(pnx_st, pnx_top, d9);
            t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t11 = (*out_ecx);
            arg_0x4 = t10;
            ecx = t11;
            x1 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)arg_0xc));
        }
        d15 = xi_fr(pnx_fcw, x1 + ((double)((struct o_10005a40_v6653 *)edi)->f_0));
        ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d15);
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 4u;
            x0 = xi_fr(pnx_fcw, x0 + x1);
            goto L_10293999;
        }
        x0 = xi_fr(pnx_fcw, x0 + x1);
    }
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
