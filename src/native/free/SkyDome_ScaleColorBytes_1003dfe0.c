/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003dfe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_ScaleColorBytes_1003dfe0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SkyDome_ScaleColorBytes(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d14;
    double d2;
    double d6;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    double x0;
    t1 = xi_ld8(self + (2));
    d2 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)arg_0x8);
    if (!(d2 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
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
        x0 = d2;
        eax = 0u;
        edx = in_edx;
    }
    t5 = xi_ld8(self + (1));
    d6 = xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)arg_0x8);
    if (!(d6 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        ecx = t5;
        loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xff00ffffu) | (uint8_t)eax << 0x10u;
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
        loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xff00ffffu) | (uint8_t)eax << 0x10u;
        x0 = d6;
        eax = 0u;
    }
    d9 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld8(self + (0)) * (double)arg_0x8);
    if (!(d9 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        edx = xi_ld8(self + (0));
        loc_8 = (loc_8 & 0xffff00ffu) | (uint8_t)eax << 8u;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d9;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t11 = in_ecx;
        t12 = machine_edx;
        eax = (uint8_t)t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        edx = xi_ld8(self + (0));
        loc_8 = (loc_8 & 0xffff00ffu) | (uint8_t)eax << 8u;
        x0 = d9;
        eax = 0u;
    }
    t13 = xi_ld8(self + (3));
    d14 = xi_fr(pnx_fcw, (double)(int32_t)t13 * (double)arg_0x8);
    if (!(d14 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        loc_8 = (loc_8 & 0xffffff00u) | (uint8_t)eax;
        eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d14;
        goto L_1003e0b2;
    }
    loc_8 = (loc_8 & 0xffffff00u) | (uint8_t)eax;
    x0 = d14;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(loc_8 & 0xffffffu));
    return;
L_1003e0b2: ;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = (loc_8 & 0xffffffu) | (uint8_t)t15 << 0x18u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t16));
    return;
}
