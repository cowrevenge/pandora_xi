/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_dtor_101f1e30.h"
#include "YkWndItem_YkWndItem_free_list_101f1100.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void YkWndItem_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1033a5d8u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWndItem_YkWndItem_free_list((uint32_t)(uintptr_t)(self), eax, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663744u)) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663744u));
        edx = t2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663744u) = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663748u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663748u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663748u) = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066374cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066374cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t11 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066374cu) = (uint32_t)(0u);
;
        eax = t10;
        edx = t11;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663750u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663750u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663750u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663750u) = (uint32_t)(0u);
;
        ecx = t13;
        edx = t14;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663754u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663754u));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663754u) = (uint32_t)(0u);
;
        ecx = t15;
        edx = t16;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663758u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663758u));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663758u) = (uint32_t)(0u);
;
        ecx = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066375cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066375cu));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066375cu) = (uint32_t)(0u);
;
        ecx = t19;
        edx = t20;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663760u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663760u));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663760u) = (uint32_t)(0u);
;
        ecx = t21;
        edx = t22;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663764u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663764u));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663764u) = (uint32_t)(0u);
;
        ecx = t23;
        edx = t24;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663768u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663768u));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663768u) = (uint32_t)(0u);
;
        ecx = t25;
        edx = t26;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066376cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066376cu));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066376cu) = (uint32_t)(0u);
;
        ecx = t27;
        edx = t28;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663770u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663770u));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663770u) = (uint32_t)(0u);
;
        ecx = t29;
        edx = t30;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663774u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663774u));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663774u) = (uint32_t)(0u);
;
        ecx = t31;
        edx = t32;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663778u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663778u));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10663778u) = (uint32_t)(0u);
;
        ecx = t33;
        edx = t34;
    }
    if ((XI_GLOBAL(uint32_t, 0x106634c0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634c0u));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t35 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106634c0u) = (uint32_t)(0u);
;
        edx = t35;
    }
    if ((XI_GLOBAL(uint32_t, 0x106634c4u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634c4u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634c4u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106634c4u) = (uint32_t)(0u);
;
        ecx = t36;
        edx = t37;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066377cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066377cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066377cu));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t38 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t39 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066377cu) = (uint32_t)(0u);
;
        eax = t38;
        edx = t39;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    YkWndPartySolo1_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), edx, 0u, 0u, pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (0))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
