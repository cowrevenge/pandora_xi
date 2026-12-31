/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiBootInitialize_create_acquaintance_container_101a8b50.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsAcquaintanceContainer_ctor_1018d640.h"
#include "FsBufferedLog_flush_all_pages_1018eb00.h"
#include "TextInputFiles_ConstructKind1_1018e9b0.h"
#include "TextInputFiles_ConstructKind2_1018ea00.h"
#include "XiBootInitialize_create_acquaintance_container_inner_step_101bcba0.h"
#include "XiBootInitialize_create_acquaintance_container_step_ClearBufferA_101ba280.h"
#include "XiBootInitialize_wraps_ClearTwoBuffers_101bcef0.h"
#include "pec_dat_filename_1018dcd0.h"

uint32_t XiBootInitialize_create_acquaintance_container(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x20u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint32_t, 0x10662db8u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = (XiBootInitialize_create_acquaintance_container_step_ClearBufferA(eax, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662db8u) = (uint32_t)(t4);
;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = Allocator_Generic(0x1a0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        XI_GLOBAL(uint32_t, 0x1066268cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t7;
        edx = t9;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t10 = FsAcquaintanceContainer_ctor(XI_CAST(unsigned char *, eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1066268cu) = (uint32_t)(t10);
;
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = Allocator_Generic(0x508u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        XI_GLOBAL(uint32_t, 0x10662690u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t13;
        edx = t15;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t16 = pec_dat_filename(XI_CAST(unsigned char *, eax), 0u, (pnx_esp - 0x4u));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662690u) = (uint32_t)(t16);
;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = Allocator_Generic(0x20u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        edx = t20;
        eax = 0u;
    }
    else
    {
        eax = t19;
        edx = t20;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t21 = (TextInputFiles_ConstructKind1(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    XI_GLOBAL(uint32_t, 0x10662694u) = (uint32_t)(eax);
;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = FsBufferedLog_flush_all_pages(XI_CAST(unsigned char *, eax), eax, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    t24 = (XI_GLOBAL(uint32_t, 0x10662694u));
    t25 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st32(XI_PTR(unsigned char *, t25) + (409668), (uint32_t)(t24));
    *out_eax = t24;
    t26 = Allocator_Generic(0x20u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    if (t26 == 0u)
    {
        edx = t27;
        eax = 0u;
    }
    else
    {
        eax = t26;
        edx = t27;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t28 = (TextInputFiles_ConstructKind2(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
    XI_GLOBAL(uint32_t, 0x10662698u) = (uint32_t)(eax);
;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = FsBufferedLog_flush_all_pages(XI_CAST(unsigned char *, eax), eax, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (XI_GLOBAL(uint32_t, 0x1057815cu));
    t32 = (XI_GLOBAL(uint32_t, 0x10662698u));
    xi_st32(XI_PTR(unsigned char *, t31) + (409668), (uint32_t)(t32));
    *out_eax = t31;
    t33 = Allocator_Generic(0x4e34u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (t33 == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        XI_GLOBAL(uint32_t, 0x10662dc0u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t33;
        edx = t35;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t36 = (XiBootInitialize_wraps_ClearTwoBuffers(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10662dc0u) = (uint32_t)(t36);
;
        eax = t36;
        ecx = t37;
        edx = t38;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t39 = Allocator_Generic(0x10u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    if (t39 == 0u)
    {
        eax = t39;
        goto L_101a8c6c;
    }
    eax = t39;
    edx = t40;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t41 = (XiBootInitialize_create_acquaintance_container_inner_step(XI_CAST(uint32_t *, eax)), 0u);
    XI_GLOBAL(uint32_t, 0x10662dbcu) = (uint32_t)(t41);
;
    return t41;
L_101a8c6c: ;
    XI_GLOBAL(uint32_t, 0x10662dbcu) = (uint32_t)(0u);
;
    return eax;
}
