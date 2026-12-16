/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_load_shapes_101fb1b0.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "config_get_value_10193850.h"

void YkWndMapMain_load_shapes(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d14;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(self + (2636)) + xi_ld8(self + (2641));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(YkCommon_LoadMenuShapeFile((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6c4u), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    if (t2 == 0u) goto L_101fb2b0;
    eax = t2;
    xi_st16(self + (108), (uint16_t)(0u));
    xi_st16(self + (84), (uint16_t)(0xff00u));
    xi_st16(self + (86), (uint16_t)(0xff00u));
    xi_st16(self + (110), (uint16_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0));
    xi_st32(self + (140), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x168u));
    xi_st32(self + (360), (uint32_t)(t3));
    xi_st16(self + (20), (uint16_t)(xi_ld16(self + (20)) | 1u));
    xi_st16(self + (120), (uint16_t)(1u));
    xi_st8(self + (162), (uint8_t)(1u));
    t4 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t5 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t6 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    d7 = xi_fr(pnx_fcw, (double)(int32_t)t4 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u)));
    xi_st16(self + (20), (uint16_t)((xi_ld16(self + (20)) & 0xffffff00u) | (uint8_t)(xi_ld16(self + (20)) | 2u)));
    d8 = xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u)));
    d9 = xi_fr(pnx_fcw, d7 * (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
    xi_stf32(self + (96), (float)((float)d8));
    xi_stf32(self + (100), (float)((float)d9));
    t10 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t11 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t12 = (config_get_value(0x8au, t10, in_ecx, in_edx, &pnx_callee_eax), 0u);
    t13 = (uint32_t)(int16_t)(t11 - t10);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t12 * xi_fr(pnx_fcw, (double)(int32_t)t13 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u)))) * (double)(XI_GLOBAL(uint32_t, 0x1032a22cu)));
    xi_stf32(self + (104), (float)((float)d14));
    xi_stf32(self + (88), (float)((float)d14));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t13;
    YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, &pnx_callee_st, &pnx_callee_top, 0u); return;
    return;
L_101fb2b0: ;
    return;
}
