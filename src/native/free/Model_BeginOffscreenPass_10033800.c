/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_BeginOffscreenPass_10033800.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "KO_MapLocation_fn_100096b0_100096b0.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"

uint32_t Model_BeginOffscreenPass(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 188;
uint32_t eax;
    uint32_t edx;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-132)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_eax), 0u);
    t1 = machine_edx;
    *out_edx = t1;
    t2 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), &pnx_callee_eax), 0u);
    t3 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x1045b77au)) != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_10033a4a;
    }
    eax = t2;
    edx = t3;
    if (!((double)(XI_GLOBAL(uint32_t, 0x1045b80cu)) < (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x1045b80cu)), (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)), (*pnx_top), 0u, in_fswx);
        goto L_10033a4a;
    }
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_10033a4a;
    }
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x1045b800u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1045b804u) = (uint32_t)(t4);
;
    XI_GLOBAL(uint32_t, 0x1045b808u) = (uint32_t)(arg2);
;
    if (xi_ld8(self + (4)) != 0u)
    {
        edx = t4;
        t9 = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t9));
        t10 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
        (KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t10, t9, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    }
    else
    {
        eax = (arg2 & 0xffffff00u) | xi_ld8(self + (4));
        t5 = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t5));
        t6 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t6));
        *out_eax = eax;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
        t7 = (KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t6, t5, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t8 = machine_edx;
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        (KO_MapLocation_fn_100096b0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, 1u, 0u, 0u, 0u, t8, t8, &pnx_callee_eax, &pnx_callee_edx), 0u);
        xi_st8(self + (4), (uint8_t)(1u));
    }
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x80ffffffu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3cu));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t11) + (0)), t11, 0x3cu, 0x80ffffffu);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t12));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, t12) + (0)), t12, 0u, 1u, 3u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t13));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, t13) + (0)), t13, 0u, 3u, 3u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t14));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, t14) + (0)), t14, 0u, 4u, 3u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t15));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, t15) + (0)), t15, 0u, 6u, 3u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t16));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, t16) + (0)), t16, 1u, 1u, 1u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t17));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, t17) + (0)), t17, 1u, 4u, 1u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x89u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t18));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t18) + (0)), t18, 0x89u, 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x1cu));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t19));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t19) + (0)), t19, 0x1cu, 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(7u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t20));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t20) + (0)), t20, 7u, 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0xeu));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t21));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0)), t21, 0xeu, 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(9u));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t22));
    *out_eax = t22;
    t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
    t24 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (200))))(t23, t22, 9u, 1u);
    t25 = in_ecx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x477fff00u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3dcccccdu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x3e490fdbu));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    (D3DXMatrixPerspectiveFovRH((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0x3e490fdbu, 0x3f800000u, 0x3dcccccdu, 0x477fff00u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t26 = machine_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(3u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t26;
    t27 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    t28 = machine_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1045b7c0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(2u));
    *out_edx = t28;
    t29 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, 0x1045b7c0u, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    t30 = machine_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1045b780u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x100u));
    *out_edx = t30;
    t31 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, 0x1045b780u, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    t32 = machine_edx;
    *out_edx = t32;
    t33 = (MathVector_Nop(), 0u);
    t34 = machine_edx;
    t35 = (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    return (t35 & 0xffffff00u) | 1u;
L_10033a4a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
    t36 = (MathVector_Nop(), 0u);
    t37 = machine_edx;
    t38 = (MathVector_Nop(), 0u);
    return t38 & 0xffffff00u;
    return eax;
}
