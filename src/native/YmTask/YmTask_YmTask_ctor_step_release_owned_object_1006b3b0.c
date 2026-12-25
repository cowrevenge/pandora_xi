/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_ctor_step_release_owned_object_1006b3b0.h"
#include "YmElem_release_owned_object_1006c270.h"
#include "YmTask_ctor_step_release_owned_object_inner_step_10075490.h"
#include "YmTask_ctor_step_release_owned_object_inner_step_a_1006b0e0.h"
#include "YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0_10044490.h"
#include "operator_delete_10311bf0.h"

void YmTask_YmTask_ctor_step_release_owned_object(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1047c008u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x1047c008u));
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (YmElem_release_owned_object(XI_CAST(unsigned char *, esi), eax, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047c008u) = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bc94u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bc94u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bc94u) = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047c000u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047c000u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t11 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047c000u) = (uint32_t)(0u);
;
        eax = t10;
        edx = t11;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047c004u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047c004u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t14 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047c004u) = (uint32_t)(0u);
;
        eax = t13;
        edx = t14;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bff4u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bff4u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bff4u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bff4u) = (uint32_t)(0u);
;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t19 = (YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0((*out_eax), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1047bff8u)) == 0u)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        esi = (XI_GLOBAL(uint32_t, 0x1047bff8u));
        pnx_esp = pnx_sp0_src - 0x8u;
        t21 = (YmTask_ctor_step_release_owned_object_inner_step_a(XI_CAST(unsigned char *, esi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        *out_edx = t23;
        t24 = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t25 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bff8u) = (uint32_t)(0u);
;
        eax = t24;
        edx = t25;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047bfa8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t26 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bfa8u) = (uint32_t)(0u);
;
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    YmTask_ctor_step_release_owned_object_inner_step(edx, pnx_esp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
