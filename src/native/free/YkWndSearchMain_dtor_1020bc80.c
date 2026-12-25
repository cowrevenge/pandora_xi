/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020bc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_dtor_1020bc80.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchMain_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1033b948u));
    if ((XI_GLOBAL(uint32_t, 0x10664498u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664498u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664498u) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066449cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066449cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066449cu) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644a0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644a0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644a0u) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644a4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644a4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644a4u) = (uint32_t)(0u);
;
        eax = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644acu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644acu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644acu) = (uint32_t)(0u);
;
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644b0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644b0u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644b0u) = (uint32_t)(0u);
;
        eax = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644a8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644a8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t21 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644a8u) = (uint32_t)(0u);
;
        eax = t20;
        edx = t21;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644b4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644b4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t22 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t24 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644b4u) = (uint32_t)(0u);
;
        eax = t23;
        edx = t24;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644b8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644b8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t25 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t27 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644b8u) = (uint32_t)(0u);
;
        eax = t26;
        edx = t27;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644bcu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644bcu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t28 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t30 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644bcu) = (uint32_t)(0u);
;
        eax = t29;
        edx = t30;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644c0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644c0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t31 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t33 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644c0u) = (uint32_t)(0u);
;
        eax = t32;
        edx = t33;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644c4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644c4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t34 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t36 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644c4u) = (uint32_t)(0u);
;
        eax = t35;
        edx = t36;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644c8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644c8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t37 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t39 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644c8u) = (uint32_t)(0u);
;
        eax = t38;
        edx = t39;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644ccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644ccu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t40 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t42 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644ccu) = (uint32_t)(0u);
;
        eax = t41;
        edx = t42;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644d0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644d0u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t43 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t45 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644d0u) = (uint32_t)(0u);
;
        eax = t44;
        edx = t45;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644d4u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644d4u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644d4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t46 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t47 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t48 = (*out_ecx);
        t49 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644d4u) = (uint32_t)(0u);
;
        eax = t47;
        ecx = t48;
        edx = t49;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644dcu)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106644dcu));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            pnx_esp = pnx_sp0_src - 0xcu;
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t50 = (*out_ecx);
            t51 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
            ecx = t50;
            edx = t51;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0xcu;
            t52 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t53 = (*out_ecx);
            t54 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
            eax = t52;
            ecx = t53;
            edx = t54;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t55 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t56 = (*out_ecx);
        t57 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644dcu) = (uint32_t)(0u);
;
        eax = t55;
        ecx = t56;
        edx = t57;
    }
    if ((XI_GLOBAL(uint32_t, 0x106644e0u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106644e0u));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            pnx_esp = pnx_sp0_src - 0xcu;
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t58 = (*out_ecx);
            t59 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
            ecx = t58;
            edx = t59;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0xcu;
            t60 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t61 = (*out_ecx);
            t62 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
            eax = t60;
            ecx = t61;
            edx = t62;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t63 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t64 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106644e0u) = (uint32_t)(0u);
;
        eax = t63;
        edx = t64;
    }
    XI_GLOBAL(uint32_t, 0x106644e4u) = (uint32_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = edx;
    YkWndPartySolo1_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), edx, esi, 0u, pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (0))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
