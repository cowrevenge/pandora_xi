/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b_10293860.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_b(uint32_t arg4, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t3;
    uint32_t t4;
    double x0;
    if ((int32_t)(arg_0x8 - 1u) <= 0)
    {
        eax = arg_0x8;
        ecx = 0u;
        edx = arg_0x8 - 1u;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        eax = arg_0x8;
        edx = arg_0x8 - 1u;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        ecx = 0u;
L_10293878: ;
        d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + ecx * 4u));
        arg_0x8 = (float)((float)fabs(d1));
        if ((xi_fsw(fabs(d1), x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(fabs(d1), x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(fabs(d1), x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = (double)arg_0x8;
        }
        if ((int32_t)(ecx + 1u) < (int32_t)edx)
        {
            ecx = ecx + 1u;
            goto L_10293878;
        }
        ecx = ecx + 1u;
    }
    d2 = xi_fr(pnx_fcw, x0 / (double)arg_0xc);
    xi_fpush(pnx_st, pnx_top, d2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if (t3 != 0u)
    {
        eax = t3;
        goto L_102938ac;
    }
    eax = t3;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(eax));
    return;
L_102938ac: ;
    if ((int32_t)eax >= 2) goto L_102938bd;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(2u));
    return;
L_102938bd: ;
    if ((int32_t)eax >= 8) goto L_102938ce;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(4u));
    return;
L_102938ce: ;
    if ((int32_t)eax >= 128) goto L_102938e1;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(8u));
    return;
L_102938e1: ;
    t4 = (((int32_t)eax >= 32768) - 1u & 0xfffffff0u) + 0x20u;
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t4));
    return;
}
