/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100262c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EnvMapSubA_do_UpdateVertex_100262c0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzCloth_UpdateVertex_10027ae0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"

void EnvMapSubA_do_UpdateVertex(uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
double d10;
    double d11;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_70;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-116)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_eax), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108));
    *out_edx = t1;
    t2 = (KzCloth_UpdateVertex(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108)))), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x100u));
    t4 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xc1000000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x41000000u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    esi = 0u;
    loc_70 = 0u;
L_10026339: ;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x42u));
    d5 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)loc_70 - (double)(XI_GLOBAL(float, 0x1032a40cu)));
    xi_stf32(pnx_sp0 + (-88), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)loc_70 - (double)(XI_GLOBAL(float, 0x1032a40cu)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)d6));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t7));
    *out_eax = t7;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0x42u);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-96)), 0x10u, 0u, 0u, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi + 1u));
    if ((int32_t)(esi + 1u) < 17)
    {
        loc_70 = esi + 1u;
        esi = esi + 1u;
        goto L_10026339;
    }
    edx = t9;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0xc1000000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x41000000u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    esi = 0u;
    loc_70 = 0u;
L_10026395: ;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x42u));
    d10 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)loc_70 - (double)(XI_GLOBAL(float, 0x1032a40cu)));
    xi_stf32(pnx_sp0 + (-96), (float)((float)d10));
    d11 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)loc_70 - (double)(XI_GLOBAL(float, 0x1032a40cu)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d11));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t12));
    *out_eax = t12;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0x42u);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    t14 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), 0x10u, 0u, 0u, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi + 1u));
    if ((int32_t)(esi + 1u) < 17)
    {
        edx = t15;
        loc_70 = esi + 1u;
        esi = esi + 1u;
        goto L_10026395;
    }
    eax = t14;
    edx = t15;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t16 = (MathVector_Nop(), 0u);
    t17 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edx = t17;
    return;
}
