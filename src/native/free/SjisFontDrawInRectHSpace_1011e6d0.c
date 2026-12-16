/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SjisFontDrawInRectHSpace_1011e6d0.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Util_Copy16Bytes_10039810.h"
#include "free_strlwr_10315ae8_10315ae8.h"

uint32_t SjisFontDrawInRectHSpace(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-32)));
    t1 = (uint32_t)(uintptr_t)(free_strlwr_10315ae8(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, in_edx, in_esi, in_eax, in_ebp, in_ebx, edi, in_edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x32u));
    Util_Copy16Bytes(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(self + 0x32u), &pnx_callee_ecx, &pnx_callee_edx);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t4 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, &pnx_callee_edx);
    xi_st32(self + (76), (uint32_t)(t4));
    if (t4 != 0u)
    {
        eax = t4;
        goto L_1011e710;
    }
    eax = t4;
    return eax & 0xffffff00u;
L_1011e710: ;
    t5 = (uint32_t)(int16_t)xi_ld16(self + (12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    if (xi_ld8(self + (28)) & 1u)
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (36));
        edx = xi_ld16(XI_PTR(unsigned char *, eax) + (38));
        eax = (eax & 0xffffff00u) | xi_ld8(self + (28));
        edi = t5;
        loc_14 = t5;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        t7 = edi + (uint32_t)(int16_t)xi_ld16(self + (8));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
        xi_stf32(self + (156), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)t7 / (double)(int64_t)cow_i64(ecx, 0u))));
        xi_stf32(self + (100), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)t7 / (double)(int64_t)cow_i64(ecx, 0u))));
        x0 = xi_fr(pnx_fcw, (double)(int32_t)loc_14 / (double)(int64_t)cow_i64(ecx, 0u));
    }
    else
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (36));
        edx = xi_ld16(XI_PTR(unsigned char *, eax) + (38));
        eax = (eax & 0xffffff00u) | xi_ld8(self + (28));
        edi = t5;
        loc_14 = t5;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        t6 = edi + (uint32_t)(int16_t)xi_ld16(self + (8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
        xi_stf32(self + (156), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)loc_14 / (double)(int64_t)cow_i64(ecx, 0u))));
        xi_stf32(self + (100), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)loc_14 / (double)(int64_t)cow_i64(ecx, 0u))));
        x0 = xi_fr(pnx_fcw, (double)(int32_t)t6 / (double)(int64_t)cow_i64(ecx, 0u));
    }
    xi_stf32(self + (184), (float)((float)x0));
    xi_stf32(self + (128), (float)((float)x0));
    t8 = (uint32_t)(int16_t)xi_ld16(self + (14));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
    if ((eax & 2u) != 0u)
    {
        eax = t8;
        loc_14 = t8;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        t10 = eax + (uint32_t)(int16_t)xi_ld16(self + (10));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
        xi_stf32(self + (132), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)t10 / (double)(int64_t)cow_i64(edx, 0u))));
        xi_stf32(self + (104), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)t10 / (double)(int64_t)cow_i64(edx, 0u))));
        x0 = xi_fr(pnx_fcw, (double)(int32_t)loc_14 / (double)(int64_t)cow_i64(edx, 0u));
    }
    else
    {
        eax = t8;
        loc_14 = t8;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        t9 = eax + (uint32_t)(int16_t)xi_ld16(self + (10));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
        xi_stf32(self + (132), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)loc_14 / (double)(int64_t)cow_i64(edx, 0u))));
        xi_stf32(self + (104), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)loc_14 / (double)(int64_t)cow_i64(edx, 0u))));
        x0 = xi_fr(pnx_fcw, (double)(int32_t)t9 / (double)(int64_t)cow_i64(edx, 0u));
    }
    xi_stf32(self + (188), (float)((float)x0));
    xi_stf32(self + (160), (float)((float)x0));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
