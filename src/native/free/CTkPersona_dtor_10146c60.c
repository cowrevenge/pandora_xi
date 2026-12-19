/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10146c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_dtor_10146c60.h"
#include "CTkObject_dtor_10126330.h"

void CTkPersona_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x10334928u));
    if ((XI_GLOBAL(uint32_t, 0x105783e0u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105783e0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105783e0u) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x105783e8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105783e8u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105783e8u) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x105783ecu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105783ecu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105783ecu) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x105783f0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105783f0u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105783f0u) = (uint32_t)(0u);
;
        eax = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x105783f4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105783f4u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105783f4u) = (uint32_t)(0u);
;
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x105783f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105783f8u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105783f8u) = (uint32_t)(0u);
;
        eax = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x105783fcu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105783fcu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t21 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x105783fcu) = (uint32_t)(0u);
;
        eax = t20;
        edx = t21;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578400u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578400u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t22 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t23 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t24 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578400u) = (uint32_t)(0u);
;
        eax = t23;
        edx = t24;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578404u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578404u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t25 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t27 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578404u) = (uint32_t)(0u);
;
        eax = t26;
        edx = t27;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578408u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578408u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t28 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t30 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578408u) = (uint32_t)(0u);
;
        eax = t29;
        edx = t30;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057840cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057840cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t31 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t32 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t33 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1057840cu) = (uint32_t)(0u);
;
        eax = t32;
        edx = t33;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578410u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578410u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t34 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t35 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t36 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578410u) = (uint32_t)(0u);
;
        eax = t35;
        edx = t36;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578414u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578414u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t37 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t38 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t39 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578414u) = (uint32_t)(0u);
;
        eax = t38;
        edx = t39;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578418u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578418u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t40 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t41 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t42 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578418u) = (uint32_t)(0u);
;
        eax = t41;
        edx = t42;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057841cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057841cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t43 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t44 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t45 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1057841cu) = (uint32_t)(0u);
;
        eax = t44;
        edx = t45;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578420u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578420u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t46 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t47 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t48 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578420u) = (uint32_t)(0u);
;
        eax = t47;
        edx = t48;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578424u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578424u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t49 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t50 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t51 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578424u) = (uint32_t)(0u);
;
        eax = t50;
        edx = t51;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578428u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578428u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t52 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t53 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t54 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578428u) = (uint32_t)(0u);
;
        eax = t53;
        edx = t54;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057842cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057842cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t55 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t56 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t57 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1057842cu) = (uint32_t)(0u);
;
        eax = t56;
        edx = t57;
    }
    if ((XI_GLOBAL(uint32_t, 0x10621900u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10621900u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t58 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t59 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t60 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10621900u) = (uint32_t)(0u);
;
        eax = t59;
        edx = t60;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578430u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578430u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t61 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t62 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t63 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578430u) = (uint32_t)(0u);
;
        eax = t62;
        edx = t63;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578438u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578438u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t64 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t65 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t66 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578438u) = (uint32_t)(0u);
;
        eax = t65;
        edx = t66;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057843cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057843cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t67 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t68 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t67) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t69 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1057843cu) = (uint32_t)(0u);
;
        eax = t68;
        edx = t69;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578440u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578440u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t70 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t71 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t70) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t72 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578440u) = (uint32_t)(0u);
;
        eax = t71;
        edx = t72;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578444u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578444u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t73 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t74 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t75 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578444u) = (uint32_t)(0u);
;
        eax = t74;
        edx = t75;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578448u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578448u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t76 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t77 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t76) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t78 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578448u) = (uint32_t)(0u);
;
        eax = t77;
        edx = t78;
    }
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
