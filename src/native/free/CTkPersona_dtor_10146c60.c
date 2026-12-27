/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146c60 */
#define XI_TYPED
#include "CTkPersona_dtor_10146c60.h"
#include "CTkObject_dtor_10126330.h"

void CTkPersona_dtor(struct o_10146c60_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t *t1;
    uint32_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t *t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t *t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t *t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t *t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t *t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t *t4;
    uint32_t *t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t *t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t *t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_10001cc0_1 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t *t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_10001cc0_1 *t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t *t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t *t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t *t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t *t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t *t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_10001cc0_1 *t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uintptr_t t9;
    self->a_0[0].f_0 = (uintptr_t)c_10334928;
    if (g_105783e0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_105783e0;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = in_edx;
        t1 = *((uint32_t **)ecx);
        t2 = XI_CALL_AT(0, (uintptr_t)(*t1), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_105783e0 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_105783e8 != 0)
    {
        ecx = (uintptr_t)g_105783e8;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10146c60_v10 *)ecx)->f_0;
        t4 = ((struct o_10146c60_v10 *)ecx)->f_0;
        t5 = XI_CALL_AT(-8, (uintptr_t)(*t4), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10146c60_v10 *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        g_105783e8 = 0;
        eax = t5;
        edx = t6;
    }
    if (g_105783ec != 0)
    {
        ecx = (uintptr_t)g_105783ec;
        *out_eax = ((struct o_10146c60_v17 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_10146c60_v17 *)ecx)->f_0;
        t8 = XI_CALL_AT(-8, (uintptr_t)((struct o_10146c60_v20 *)t7)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10146c60_v17 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        g_105783ec = 0;
        eax = t8;
        edx = t9;
    }
    if (g_105783f0 != 0)
    {
        ecx = (uintptr_t)g_105783f0;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t10 = *((uint32_t **)ecx);
        t11 = XI_CALL_AT(-8, (uintptr_t)(*t10), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t12 = (*out_edx);
        g_105783f0 = 0;
        eax = t11;
        edx = t12;
    }
    if (g_105783f4 != 0)
    {
        ecx = (uintptr_t)g_105783f4;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t13 = *((uint32_t **)ecx);
        t14 = XI_CALL_AT(-8, (uintptr_t)(*t13), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t15 = (*out_edx);
        g_105783f4 = 0;
        eax = t14;
        edx = t15;
    }
    if (g_105783f8 != 0)
    {
        ecx = (uintptr_t)g_105783f8;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t16 = *((uint32_t **)ecx);
        t17 = XI_CALL_AT(-8, (uintptr_t)(*t16), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t18 = (*out_edx);
        g_105783f8 = 0;
        eax = t17;
        edx = t18;
    }
    if (g_105783fc != 0)
    {
        ecx = (uintptr_t)g_105783fc;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t19 = *((uint32_t **)ecx);
        t20 = XI_CALL_AT(-8, (uintptr_t)(*t19), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t21 = (*out_edx);
        g_105783fc = 0;
        eax = t20;
        edx = t21;
    }
    if (g_10578400 != 0)
    {
        ecx = (uintptr_t)g_10578400;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t22 = *((uint32_t **)ecx);
        t23 = XI_CALL_AT(-8, (uintptr_t)(*t22), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t24 = (*out_edx);
        g_10578400 = 0;
        eax = t23;
        edx = t24;
    }
    if (g_10578404 != 0)
    {
        ecx = (uintptr_t)g_10578404;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t25 = *((uint32_t **)ecx);
        t26 = XI_CALL_AT(-8, (uintptr_t)(*t25), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t27 = (*out_edx);
        g_10578404 = 0;
        eax = t26;
        edx = t27;
    }
    if (g_10578408 != 0)
    {
        ecx = (uintptr_t)g_10578408;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10146c60_v74 *)ecx)->f_0;
        t28 = ((struct o_10146c60_v74 *)ecx)->f_0;
        t29 = XI_CALL_AT(-8, (uintptr_t)(*t28), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10146c60_v74 *)ecx), (uintptr_t)1u);
        t30 = (*out_edx);
        g_10578408 = 0;
        eax = t29;
        edx = t30;
    }
    if (g_1057840c != 0)
    {
        ecx = (uintptr_t)g_1057840c;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t31 = *((uint32_t **)ecx);
        t32 = XI_CALL_AT(-8, (uintptr_t)(*t31), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t33 = (*out_edx);
        g_1057840c = 0;
        eax = t32;
        edx = t33;
    }
    if (g_10578410 != 0)
    {
        ecx = (uintptr_t)g_10578410;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t34 = *((uint32_t **)ecx);
        t35 = XI_CALL_AT(-8, (uintptr_t)(*t34), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t36 = (*out_edx);
        g_10578410 = 0;
        eax = t35;
        edx = t36;
    }
    if (g_10578414 != 0)
    {
        ecx = (uintptr_t)g_10578414;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t37 = *((uint32_t **)ecx);
        t38 = XI_CALL_AT(-8, (uintptr_t)(*t37), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t39 = (*out_edx);
        g_10578414 = 0;
        eax = t38;
        edx = t39;
    }
    if (g_10578418 != 0)
    {
        ecx = (uintptr_t)g_10578418;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t40 = *((uint32_t **)ecx);
        t41 = XI_CALL_AT(-8, (uintptr_t)(*t40), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t42 = (*out_edx);
        g_10578418 = 0;
        eax = t41;
        edx = t42;
    }
    if (g_1057841c != 0)
    {
        ecx = (uintptr_t)g_1057841c;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t43 = *((uint32_t **)ecx);
        t44 = XI_CALL_AT(-8, (uintptr_t)(*t43), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t45 = (*out_edx);
        g_1057841c = 0;
        eax = t44;
        edx = t45;
    }
    if (g_10578420 != 0)
    {
        ecx = (uintptr_t)g_10578420;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10146c60_v121 *)ecx)->f_0;
        t46 = ((struct o_10146c60_v121 *)ecx)->f_0;
        t47 = XI_CALL_AT(-8, (uintptr_t)(*t46), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10146c60_v121 *)ecx), (uintptr_t)1u);
        t48 = (*out_edx);
        g_10578420 = 0;
        eax = t47;
        edx = t48;
    }
    if (g_10578424 != 0)
    {
        ecx = (uintptr_t)g_10578424;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t49 = *((uint32_t **)ecx);
        t50 = XI_CALL_AT(-8, (uintptr_t)(*t49), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t51 = (*out_edx);
        g_10578424 = 0;
        eax = t50;
        edx = t51;
    }
    if (g_10578428 != 0)
    {
        ecx = g_10578428;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100bda10_v0 *)ecx)->f_0;
        t52 = ((struct o_100bda10_v0 *)ecx)->f_0;
        t53 = XI_CALL_AT(-8, (uintptr_t)t52->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t54 = (*out_edx);
        g_10578428 = 0u;
        eax = t53;
        edx = t54;
    }
    if (g_1057842c != 0)
    {
        ecx = g_1057842c;
        *out_eax = (uintptr_t)((struct o_10146c60_v144 *)ecx)->f_0;
        *out_edx = edx;
        t55 = ((struct o_10146c60_v144 *)ecx)->f_0;
        t56 = XI_CALL_AT(-8, (uintptr_t)(*t55), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t57 = (*out_edx);
        g_1057842c = 0u;
        eax = t56;
        edx = t57;
    }
    if (g_10621900 != 0)
    {
        ecx = (uintptr_t)g_10621900;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10146c60_v153 *)ecx)->f_0;
        t58 = ((struct o_10146c60_v153 *)ecx)->f_0;
        t59 = XI_CALL_AT(-8, (uintptr_t)t58->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10146c60_v153 *)ecx), (uintptr_t)1u);
        t60 = (*out_edx);
        g_10621900 = 0;
        eax = t59;
        edx = t60;
    }
    if (g_10578430 != 0)
    {
        ecx = (uintptr_t)g_10578430;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t61 = *((uint32_t **)ecx);
        t62 = XI_CALL_AT(-8, (uintptr_t)(*t61), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t63 = (*out_edx);
        g_10578430 = 0;
        eax = t62;
        edx = t63;
    }
    if (g_10578438 != 0)
    {
        ecx = g_10578438;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10146c60_v169 *)ecx)->f_0;
        t64 = ((struct o_10146c60_v169 *)ecx)->f_0;
        t65 = XI_CALL_AT(-8, (uintptr_t)(*t64), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t66 = (*out_edx);
        g_10578438 = 0u;
        eax = t65;
        edx = t66;
    }
    if (g_1057843c != 0)
    {
        ecx = (uintptr_t)g_1057843c;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t67 = *((uint32_t **)ecx);
        t68 = XI_CALL_AT(-8, (uintptr_t)(*t67), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t69 = (*out_edx);
        g_1057843c = 0;
        eax = t68;
        edx = t69;
    }
    if (g_10578440 != 0)
    {
        ecx = g_10578440;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10146c60_v185 *)ecx)->f_0;
        t70 = ((struct o_10146c60_v185 *)ecx)->f_0;
        t71 = XI_CALL_AT(-8, (uintptr_t)(*t70), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t72 = (*out_edx);
        g_10578440 = 0u;
        eax = t71;
        edx = t72;
    }
    if (g_10578444 != 0)
    {
        ecx = (uintptr_t)g_10578444;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t73 = *((uint32_t **)ecx);
        t74 = XI_CALL_AT(-8, (uintptr_t)(*t73), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t75 = (*out_edx);
        g_10578444 = 0;
        eax = t74;
        edx = t75;
    }
    if (g_10578448 != 0)
    {
        ecx = g_10578448;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100bda30_v0 *)ecx)->f_0;
        t76 = ((struct o_100bda30_v0 *)ecx)->f_0;
        t77 = XI_CALL_AT(-8, (uintptr_t)t76->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t78 = (*out_edx);
        g_10578448 = 0u;
        eax = t77;
        edx = t78;
    }
    self->a_0[0].f_0 = (uintptr_t)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkPersona_dtor((struct o_10146c60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
