/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_load_shapes_101fb1b0.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "config_get_value_10193850.h"

void YkWndMapMain_load_shapes(unsigned char *self, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa4cu)) + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa51u));
    *out_eax = t1;
    t2 = YkCommon_LoadMenuShapeFile(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c4u), t1, (uint32_t)(uintptr_t)(self) + 0x6c4u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    if (t2 == 0u) goto L_101fb2b0;
    eax = t2;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)(0xff00u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u), (uint16_t)(0xff00u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6eu), (uint16_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x168u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint32_t)(t3));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) | 1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint16_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa2u), (uint8_t)(1u));
    t4 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t5 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t6 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    d7 = xi_fr(pnx_fcw, (double)(int32_t)t4 * (double)(XI_GLOBAL(float, 0x1032ac88u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)((xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) & 0xffffff00u) | (uint8_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) | 2u)));
    d8 = xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)(XI_GLOBAL(float, 0x1032ac88u)));
    d9 = xi_fr(pnx_fcw, d7 * (double)(XI_GLOBAL(float, 0x1032a3a0u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (float)((float)d8));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (float)((float)d9));
    t10 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t11 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    { pnx_callee_eax = t10; t12 = (config_get_value(0x8au, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (uint32_t)(int16_t)(t11 - t10);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t12 * xi_fr(pnx_fcw, (double)(int32_t)t13 * (double)(XI_GLOBAL(float, 0x1032ac88u)))) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (float)((float)d14));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (float)((float)d14));
    *out_edx = t13;
    *out_eax = YkWindows_UpdateScreenTransform(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, pnx_fcw, t12);
    return;
L_101fb2b0: ;
    return;
}
