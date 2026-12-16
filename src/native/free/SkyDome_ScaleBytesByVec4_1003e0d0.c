/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_ScaleBytesByVec4_1003e0d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SkyDome_ScaleBytesByVec4(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d15;
    double d2;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    t1 = xi_ld8(self + (2));
    d2 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)));
    if (!(d2 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        edi = arg_0x8;
        loc_8 = t1;
        x0 = d2;
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t3 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t4 = machine_edx;
        eax = (uint8_t)t3;
        edx = t4;
    }
    else
    {
        edi = arg_0x8;
        loc_8 = t1;
        x0 = d2;
        eax = 0u;
        edx = in_edx;
    }
    t5 = xi_ld8(self + (1));
    arg_0x8 = (uint32_t)(t5);
    d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
    if (!(d6 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        ecx = t5;
        loc_8 = (loc_8 & 0xff00ffffu) | (uint8_t)eax << 0x10u;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d6;
        *out_ecx = ecx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t8 = in_ecx;
        eax = (uint8_t)t7;
        ecx = t8;
    }
    else
    {
        ecx = t5;
        loc_8 = (loc_8 & 0xff00ffffu) | (uint8_t)eax << 0x10u;
        x0 = d6;
        eax = 0u;
    }
    t9 = xi_ld8(self + (0));
    arg_0x8 = (uint32_t)(t9);
    d10 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)));
    if (!(d10 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        edx = t9;
        loc_8 = (loc_8 & 0xffff00ffu) | (uint8_t)eax << 8u;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d10;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t12 = in_ecx;
        t13 = machine_edx;
        eax = (uint8_t)t11;
        ecx = t12;
        edx = t13;
    }
    else
    {
        edx = t9;
        loc_8 = (loc_8 & 0xffff00ffu) | (uint8_t)eax << 8u;
        x0 = d10;
        eax = 0u;
    }
    t14 = xi_ld8(self + (3));
    arg_0x8 = (uint32_t)(t14);
    d15 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (12)));
    if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        loc_8 = (loc_8 & 0xffffff00u) | (uint8_t)eax;
        eax = (t14 & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d15;
        goto L_1003e1a3;
    }
    loc_8 = (loc_8 & 0xffffff00u) | (uint8_t)eax;
    x0 = d15;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(loc_8 & 0xffffffu));
    return;
L_1003e1a3: ;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t16 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t17 = (loc_8 & 0xffffffu) | (uint8_t)t16 << 0x18u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t17));
    return;
}
