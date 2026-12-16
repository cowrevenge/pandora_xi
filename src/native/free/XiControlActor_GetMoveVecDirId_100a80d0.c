/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a80d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_GetMoveVecDirId_100a80d0.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_normalize_copy_10027510.h"

uint32_t XiControlActor_GetMoveVecDirId(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
double d20;
    double d23;
    double d24;
    double d25;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    double loc_78_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-132)));
    t1 = sceVu0InnerProduct(arg1, arg1, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = machine_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    if (!(xi_fr(pnx_fcw, sqrt(d3)) < (double)(XI_GLOBAL(uint32_t, 0x1032a22cu))))
    {
        edx = t2;
        goto L_100a8105;
    }
    return 0u;
L_100a8105: ;
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)xi_ldf32(self + (212)));
    xi_stf32(pnx_sp0 + (-112), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(self + (216)));
    xi_stf32(pnx_sp0 + (-108), (float)((float)d5));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    d6 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(self + (220)));
    xi_stf32(pnx_sp0 + (-104), (float)((float)d6));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-128)));
    vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-112)), (uint32_t)(uintptr_t)(pnx_sp0 + (-112)), in_edi, eax, 0u, eax, 0u, 0u, &pnx_callee_eax, &pnx_callee_esi);
    t7 = machine_edx;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-132)));
    t8 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    t10 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x3f490e56u));
    (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x3f490e56u, 0x3f490e56u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    t12 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t13 = machine_edx;
    *out_edx = t13;
    t14 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0xbf490e56u));
    t16 = (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0xbf490e56u, 0xbf490e56u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), (uint32_t)(uintptr_t)(pnx_sp0 + (-112)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t17 = in_ecx;
    t18 = machine_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_edx = t18;
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-96)), arg1, &pnx_callee_st, &pnx_callee_top, 0u);
    t19 = machine_edx;
    d20 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d20));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_edx = t19;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-140)));
    t21 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), arg1, &pnx_callee_st, &pnx_callee_top, 0u);
    t22 = machine_edx;
    d23 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d23));
    d24 = (double)xi_ldf32(pnx_sp0 + (-116));
    if ((xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t22;
        loc_78_f = (double)(float)d23;
        goto L_100a822b;
    }
    eax = xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    edx = t22;
    loc_78_f = (double)(float)d23;
    if ((xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a8201;
    }
    eax = xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-132)));
    (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 1u;
L_100a8201: ;
    if (!(loc_78_f < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a822b;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
    (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 2u;
L_100a822b: ;
    d25 = (double)xi_ldf32(pnx_sp0 + (-116));
    if (!(d25 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ebx = 0u;
        goto L_100a827e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    if (!(loc_78_f < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a8266;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
    (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return 3u;
L_100a8266: ;
    if ((xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        ebx = 0u;
    }
    else
    {
        eax = xi_fsw(loc_78_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        ebx = 4u;
    }
L_100a827e: ;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
    (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return ebx;
    return eax;
}
