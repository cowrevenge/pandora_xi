/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100553c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_do_IsFloatClassAccepted_100553c0.h"

void CXiSkeletonActor_do_IsFloatClassAccepted(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d4;
    double d5;
    double d6;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t8;
    double x0;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    *out_eax = t1;
    t2 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t3 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edi));
    if ((uint8_t)t3 == 0u) goto L_10055493;
    edi = t2;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        goto L_100553ed;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(eax + 1u));
    return;
L_100553ed: ;
    d4 = (double)xi_ldf32(self + (12));
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) < d4))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), d4, (*pnx_top), 0u, in_fswx);
        d5 = (double)xi_ldf32(self + (16));
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), d5, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0));
        }
        else
        {
            x0 = (double)xi_ldf32(self + (16));
        }
    }
    else
    {
        x0 = (double)xi_ldf32(self + (12));
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x4b000000u));
    d6 = xi_fr(pnx_fcw, x0 - (double)xi_ldf32(self + (12)));
    arg_0x4 = (float)((float)d6);
    d7 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(self + (20))) + cow_bits2f(0x4b000000u));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d7));
    if ((int32_t)(cow_f2bits(d7) - 0x4affffffu) <= (int32_t)xi_ld32(self + (8)))
    {
        eax = cow_f2bits(d7) - 0x4affffffu;
        loc_4_f = d7;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        loc_4_f = d7;
        eax = ecx;
    }
    t8 = eax * 0x20u + xi_ld32(self + (4));
    if (xi_ld32(XI_PTR(unsigned char *, t8) + (4)) == 0u)
    {
        edx = t8;
        goto L_1005546b;
    }
    eax = t8;
    ecx = xi_ld32(XI_PTR(unsigned char *, t8) + (4));
    edx = t8;
L_10055455: ;
    d9 = (double)arg_0x4;
    if ((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < d9) goto L_1005546b;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d9, (*pnx_top), 0u, in_fswx);
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
    {
        edx = ecx;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        goto L_10055455;
    }
    edx = ecx;
L_1005546b: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
    xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t10));
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(edi));
    }
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(edi));
    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (20)) + 1u;
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(t11));
    t12 = (XI_GLOBAL(uint32_t, 0x1047bc90u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1047bc90u) = (uint32_t)(t12);
;
L_10055493: ;
    return;
}
