/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_DisableMarkEdit_101f8a00.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndMapMain_DisableMarkEdit(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double d14;
    double d15;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d4;
    double d8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;

    t1 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    *out_ecx = t1;
    t2 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t3 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    d4 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t6 = (*out_ecx);
    t7 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    *out_ecx = t6;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t7 * (double)(XI_GLOBAL(float, 0x1032ac88u))) * (double)(XI_GLOBAL(float, 0x10331390u)));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t10 = (*out_ecx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)t9));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)((uint16_t)t5));
    t11 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    t12 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t13 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    d14 = (double)(XI_GLOBAL(float, 0x10335310u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u)) | 1u));
    d15 = (double)(float)xi_fr(pnx_fcw, d14 * (double)(int32_t)t11);
    t16 = (uint32_t)(int16_t)(t12 - t13);
    d17 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032ac88u)) * (double)(int32_t)t16);
    d18 = xi_fr(pnx_fcw, d17 * (double)(XI_GLOBAL(float, 0x10331380u)));
    d19 = xi_fr(pnx_fcw, d15 * (double)(XI_GLOBAL(float, 0x10339c18u)));
    d20 = xi_fr(pnx_fcw, (double)(int32_t)t16 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032ac88u)) * (double)(int32_t)t16) * (double)(XI_GLOBAL(float, 0x1032ae48u))));
    d21 = xi_fr(pnx_fcw, (double)(int32_t)t11 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * (double)(int32_t)t11) * (double)(XI_GLOBAL(float, 0x1032dfb8u))));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d18));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (float)((float)d19));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (float)((float)d20));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (float)((float)d21));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu)) + 0x88u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(0x41000000u));
    return;
}
