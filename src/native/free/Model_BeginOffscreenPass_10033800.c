/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_BeginOffscreenPass_10033800.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "KO_MapLocation_fn_100096b0_100096b0.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"

uint32_t Model_BeginOffscreenPass(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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

    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t1 = (*out_edx);
    *out_edx = t1;
    { pnx_callee_eax = (*out_eax); t2 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint16_t, 0x1045b77au)) != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_10033a4a;
    }
    eax = t2;
    edx = t3;
    if (!((double)(XI_GLOBAL(float, 0x1045b80cu)) < (double)(XI_GLOBAL(float, 0x1032a3a0u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1045b80cu)), (double)(XI_GLOBAL(float, 0x1032a3a0u)), (*pnx_top), 0u, in_fswx);
        goto L_10033a4a;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_10033a4a;
    }
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x1045b800u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    XI_GLOBAL(uint32_t, 0x1045b804u) = (uint32_t)(t4);
    XI_GLOBAL(uint32_t, 0x1045b808u) = (uint32_t)(arg2);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
    {
        edx = t4;
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t10));
        KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t10, t9, 0u, (pnx_sp0_src - 0x94u), &pnx_callee_eax, out_edx);
    }
    else
    {
        eax = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t6));
        *out_eax = eax;
        *out_edx = t6;
        t7 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t6, t5, 0u, (pnx_sp0_src - 0x94u), &pnx_callee_eax, out_edx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        KO_MapLocation_fn_100096b0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, 0u, 0u, 0u, 1u, t8, (pnx_sp0_src - 0xa0u), &pnx_callee_eax, out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(1u));
    }
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x80ffffffu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3cu));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t11));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t11)), 0u, 3u, t11, 0x3cu, 0x80ffffffu);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t12));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t12)), 0u, 4u, t12, 0u, 1u, 3u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t13));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t13)), 0u, 4u, t13, 0u, 3u, 3u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t14));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t14)), 0u, 4u, t14, 0u, 4u, 3u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t15));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t15)), 0u, 4u, t15, 0u, 6u, 3u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t16));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t16)), 0u, 4u, t16, 1u, 1u, 1u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t17));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t17)), 0u, 4u, t17, 1u, 4u, 1u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x89u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t18));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t18)), 0u, 3u, t18, 0x89u, 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x1cu));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t19));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t19)), 0u, 3u, t19, 0x1cu, 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(7u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t20));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t20)), 0u, 3u, t20, 7u, 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0xeu));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t21));
    pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 3u, t21, 0xeu, 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(9u));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t22));
    *out_eax = t22;
    t23 = xi_ld32(XI_PTR(unsigned char *, t22));
    t24 = pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, t23 + 0xc8u)), 0x12u, 0u, t23, 0u, 3u, t22, 9u, 1u);
    t25 = (*out_ecx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x477fff00u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3dcccccdu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x3e490fdbu));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    D3DXMatrixPerspectiveFovRH((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0x9cu), xi_as_f32(0x3e490fdbu), xi_as_f32(0x3f800000u), xi_as_f32(0x3dcccccdu), xi_as_f32(0x477fff00u), pnx_st, pnx_top, pnx_fcw);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(3u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_edx = t26;
    t27 = KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), out_ecx, out_edx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1045b7c0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(2u));
    *out_edx = t28;
    t29 = KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, 0x1045b7c0u, out_ecx, out_edx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1045b780u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x100u));
    *out_edx = t30;
    t31 = KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, 0x1045b780u, out_ecx, out_edx);
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = MathVector_Nop();
    t34 = (*out_edx);
    t35 = MathVector_Nop();
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    return (t35 & 0xffffff00u) | 1u;
L_10033a4a: ;
    *out_eax = eax;
    *out_edx = edx;
    t36 = MathVector_Nop();
    t37 = (*out_edx);
    t38 = MathVector_Nop();
    return t38 & 0xffffff00u;
}
