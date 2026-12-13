/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2331.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Encode565_102f2331.h"
#include "D3DX_dxtn_fpu_set_truncate_102f22ef.h"

uint32_t Encode565(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d1;
    double d2;
    double d4;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t3;
    uint32_t t6;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if ((xi_fsw((double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (double)xi_ldf32(self + (0)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (double)xi_ldf32(self + (0)), (*pnx_top), 1u, in_fswx);
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        goto L_102f234d;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (double)xi_ldf32(self + (0)), (*pnx_top), 1u, in_fswx);
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    x1 = 0.0;
L_102f2348: ;
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)x1));
L_102f2365: ;
    d1 = (double)xi_ldf32(self + (4));
    if ((xi_fsw(x0, d1, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d1, (*pnx_top), 1u, in_fswx);
        goto L_102f2376;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d1, (*pnx_top), 1u, in_fswx);
    x1 = 0.0;
L_102f2371: ;
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)x1));
L_102f2390: ;
    d4 = (double)xi_ldf32(self + (8));
    if ((xi_fsw(x0, d4, (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d4, (*pnx_top), 0u, in_fswx);
        goto L_102f23a1;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d4, (*pnx_top), 0u, in_fswx);
    x0 = 0.0;
L_102f239c: ;
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)x0));
L_102f23bb: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_dxtn_fpu_set_truncate((unsigned char *)(uintptr_t)(uintptr_t)(self), pnx_fcw, &pnx_fcw), 0u);
    d7 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)(XI_GLOBAL(uint32_t, 0x10346164u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d7));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, d7)));
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)(XI_GLOBAL(uint32_t, 0x10346160u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, d8)));
    d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)(XI_GLOBAL(uint32_t, 0x10346164u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d9));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, d9)));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b262cu))));
    t10 = (uint32_t)xi_fist32(pnx_fcw, d7);
    t11 = (uint32_t)xi_fist32(pnx_fcw, d8);
    t12 = (uint32_t)xi_fist32(pnx_fcw, d9);
    pnx_fcw = (uint16_t)(XI_GLOBAL(uint32_t, 0x109b262cu));
    *out_edx = t12;
    return (t10 << 6u | t11) << 5u | t12;
L_102f234d: ;
    if ((xi_fsw((double)xi_ldf32(self + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u) goto L_102f2360;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(self + (0)), (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
    x1 = 1.0;
    goto L_102f2348;
L_102f2360: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(self + (0))));
    eax = xi_ld32(self + (0));
    goto L_102f2365;
L_102f2376: ;
    d2 = (double)xi_ldf32(self + (4));
    if ((xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u) goto L_102f238a;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
    x1 = 1.0;
    goto L_102f2371;
L_102f238a: ;
    t3 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    eax = t3;
    goto L_102f2390;
L_102f23a1: ;
    d5 = (double)xi_ldf32(self + (8));
    if ((xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u) goto L_102f23b5;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    x0 = 1.0;
    goto L_102f239c;
L_102f23b5: ;
    t6 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    eax = t6;
    goto L_102f23bb;
    return eax;
}
