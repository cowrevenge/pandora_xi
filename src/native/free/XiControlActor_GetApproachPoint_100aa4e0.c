/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_GetApproachPoint_100aa4e0.h"
#include "GetIntsecOf2Line_100aa3e0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

void XiControlActor_GetApproachPoint(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[300];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 260;
double d18;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d36;
    double d37;
    double d39;
    double d40;
    double d42;
    double d43;
    double d45;
    double d46;
    double d47;
    double d48;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c4;
    uint32_t loc_c8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t38;
    uint32_t t4;
    uint32_t t41;
    uint32_t t44;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-232), xi_ld32(pnx_sp0 + (-192)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_eax), 0u);
    t1 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t3));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t3));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184));
    t8 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))), XI_CAST(uint32_t *, t5), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-196)))), 0u);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    *out_edx = t12;
    t13 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), t10, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t16));
    d18 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-72));
    xi_stf32(pnx_sp0 + (-196), (float)((float)d18));
    *out_edx = t17;
    t19 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), cow_f2bits(d18), cow_f2bits(d18), pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    t21 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184)), 0u, edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x10487fa4u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    t23 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), 0x10487fa4u, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    d25 = (double)xi_ldf32(pnx_sp0 + (-184));
    if ((xi_fsw(d25, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d25, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t24;
        goto L_100aa5c1;
    }
    eax = xi_fsw(d25, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    edx = t24;
    d26 = (double)xi_ldf32(pnx_sp0 + (-176));
    if ((xi_fsw(d26, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d26, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100aa5ac;
    }
    ecx = 3u;
L_100aa602: ;
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
    t31 = ecx * 2u + 0xdu;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (0))) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-116))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t31 + 1u));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (0))) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t31 + 1u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-148))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
    t32 = (t31 - 3u & 7u) + 0xdu;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t32));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (0))) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-132))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-160)), (uint32_t)(uintptr_t)(pnx_sp0 + (-184)), (uint32_t)(uintptr_t)(pnx_sp0 + (-116)), edx, edx, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-204)));
    sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-172)), (uint32_t)(uintptr_t)(pnx_sp0 + (-184)), (uint32_t)(uintptr_t)(pnx_sp0 + (-148)), edx, edx, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184));
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-216)));
    t33 = sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132)), edx, edx, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    d36 = (double)xi_ldf32(pnx_sp0 + (-156));
    if (!(d36 < (double)(XI_GLOBAL(float, 0x1032a22cu))))
    {
        eax = (t33 & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
        ecx = t34;
        edx = t35;
        goto L_100aa6e2;
    }
    eax = (t33 & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
    ecx = t34;
    edx = t35;
    d37 = (double)xi_ldf32(pnx_sp0 + (-156));
    if ((xi_fsw(d37, (double)(XI_GLOBAL(float, 0x1032e834u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x1032e834u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100aa6e2;
    }
    eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x1032e834u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-192)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (-116)), eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    edx = t38;
L_100aa7e0: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    *out_edx = edx;
    t50 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    t51 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t51));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1));
    *out_edx = t53;
    t54 = (vec3_add_inplace(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, t51)), 0u);
    t55 = (*out_edx);
    t56 = (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-188));
    *out_edi = xi_ld32(pnx_sp0 + (-192));
    return;
L_100aa5ac: ;
    d27 = (double)xi_ldf32(pnx_sp0 + (-176));
    if (!(d27 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100aa5c1;
    }
    ecx = 0u;
    goto L_100aa602;
L_100aa5c1: ;
    d28 = (double)xi_ldf32(pnx_sp0 + (-184));
    if (!(d28 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        ecx = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        d29 = (double)xi_ldf32(pnx_sp0 + (-176));
        if (!(d29 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            d30 = (double)xi_ldf32(pnx_sp0 + (-176));
            if ((xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
            {
                ecx = 0u;
            }
            else
            {
                ecx = 2u;
            }
        }
        else
        {
            ecx = 1u;
        }
    }
    goto L_100aa602;
L_100aa6e2: ;
    d39 = (double)xi_ldf32(pnx_sp0 + (-168));
    if (!(d39 < (double)(XI_GLOBAL(float, 0x1032a22cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d39, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
        goto L_100aa720;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d39, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
    d40 = (double)xi_ldf32(pnx_sp0 + (-168));
    if ((xi_fsw(d40, (double)(XI_GLOBAL(float, 0x1032e834u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d40, (double)(XI_GLOBAL(float, 0x1032e834u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100aa720;
    }
    eax = xi_fsw(d40, (double)(XI_GLOBAL(float, 0x1032e834u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (-148)), eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_edx);
    edx = t41;
    goto L_100aa7e0;
L_100aa720: ;
    d42 = (double)xi_ldf32(pnx_sp0 + (-84));
    if (!(d42 < (double)(XI_GLOBAL(float, 0x1032a22cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
        goto L_100aa75e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
    d43 = (double)xi_ldf32(pnx_sp0 + (-84));
    if ((xi_fsw(d43, (double)(XI_GLOBAL(float, 0x1032e834u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x1032e834u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100aa75e;
    }
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (-132)), eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    edx = t44;
    goto L_100aa7e0;
L_100aa75e: ;
    d45 = (double)xi_ldf32(pnx_sp0 + (-156));
    if ((xi_fsw(d45, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d45, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100aa782;
    }
    eax = xi_fsw(d45, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d46 = (double)xi_ldf32(pnx_sp0 + (-168));
    if (d46 < (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_100aa7a6;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d46, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100aa782: ;
    d47 = (double)xi_ldf32(pnx_sp0 + (-156));
    if (!(d47 < (double)(XI_GLOBAL(float, 0x103295d8u)))) goto L_100aa7bc;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d47, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d48 = (double)xi_ldf32(pnx_sp0 + (-168));
    if ((xi_fsw(d48, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_100aa7bc;
L_100aa7a6: ;
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    loc_c4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    loc_c8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
L_100aa7d0: ;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    (GetIntsecOf2Line(0u, arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)(pnx_sp0 + (-184)), loc_c8, loc_c4, in_esi, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t49 = (*out_edx);
    edx = t49;
    goto L_100aa7e0;
L_100aa7bc: ;
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    loc_c4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
    loc_c8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    goto L_100aa7d0;
}
