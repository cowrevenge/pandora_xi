/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_10293930.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d12;
    double d15;
    double d2;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    double x0;
    double x1;
    if ((int32_t)(arg_0x8 - 1u) <= 0)
    {
        eax = arg_0x8;
        ebp = arg_0x4;
    }
    else
    {
        ebx = arg_0x8 - 1u;
        ebp = arg_0x4;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = 0u;
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)arg_0xc);
L_1029394f: ;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        d2 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (4)))));
        xi_fpush(pnx_st, pnx_top, d2);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t3 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t4 = in_ecx;
        t5 = machine_edx;
        arg_0x4 = (uint32_t)(t3);
        d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0xc);
        xi_stf32(XI_PTR(unsigned char *, esi * 4u + t1), (uint32_t)((float)d6));
        if ((int32_t)(esi + 1u) < (int32_t)ebx)
        {
            ecx = t4;
            edx = t5;
            esi = esi + 1u;
            goto L_1029394f;
        }
        eax = arg_0x8;
    }
    if ((int32_t)eax <= 1)
    {
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0));
        d7 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)arg_0xc);
        arg_0x8 = (float)((float)d7);
        ebx = eax - 1u;
        esi = 0u;
L_10293999: ;
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + 4u)) - xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebp) + (4)))))) * (double)arg_0x8);
        if ((xi_fsw(d8, (XI_GLOBAL(uint32_t, 0x1032ab90u)), (*pnx_top), 2u, in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d8, (XI_GLOBAL(uint32_t, 0x1032ab90u)), (*pnx_top), 2u, in_fswx) & 0x100u;
            edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
            edi = esi + xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
            x1 = d8;
            x0 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebp) + (4)))));
            if (!(x1 <= (XI_GLOBAL(uint32_t, 0x10340b80u))))
            {
                x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (XI_GLOBAL(uint32_t, 0x10340b80u)), (*pnx_top), 2u, in_fswx);
                *out_ecx = ecx;
                d12 = xi_fr(pnx_fcw, x1 - (XI_GLOBAL(uint32_t, 0x1032ab90u)));
                xi_fpush(pnx_st, pnx_top, d12);
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                t14 = in_ecx;
                arg_0x4 = (uint32_t)(t13);
                ecx = t14;
                x1 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0xc);
            }
        }
        else
        {
            eax = xi_fsw(d8, (XI_GLOBAL(uint32_t, 0x1032ab90u)), (*pnx_top), 2u, in_fswx) & 0x100u;
            edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
            edi = esi + xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
            x1 = d8;
            x0 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebp) + (4)))));
            *out_ecx = ecx;
            d9 = xi_fr(pnx_fcw, x1 + (XI_GLOBAL(uint32_t, 0x1032ab90u)));
            xi_fpush(pnx_st, pnx_top, d9);
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t11 = in_ecx;
            arg_0x4 = (uint32_t)(t10);
            ecx = t11;
            x1 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0xc);
        }
        d15 = xi_fr(pnx_fcw, x1 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d15));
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
