/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8b50 */
#define XI_TYPED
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

uintptr_t XiBootInitialize_create_acquaintance_container(void *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_101a8b50_v4 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_10063160_0 *t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    struct o_101a8b50_v70 *t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100024f0_v65 *t25;
    struct o_101a8b50_v102 *t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100013c0_v109 *t32;
    struct o_101a8b50_v132 *t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    struct o_100af7e0_2 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t5;
    uint32_t t6;
    struct o_101a8b50_v29 *t7;
    uint32_t t8;
    uint32_t t9;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_101a8b50_v4 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        g_10662db8 = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        *out_eax = (uintptr_t)((struct o_101a8b50_v4 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-8) XiBootInitialize_create_acquaintance_container_step_ClearBufferA((struct o_101ba280_0 *)((struct o_101a8b50_v4 *)eax), (struct o_101ba280_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        g_10662db8 = t4;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t7 = ((struct o_101a8b50_v29 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x1a0u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = t9;
        g_1066268c = 0u;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t9;
        *out_eax = (uintptr_t)((struct o_101a8b50_v29 *)eax);
        *out_edx = (uint32_t)edx;
        t10 = (XI_AT(-8) FsAcquaintanceContainer_ctor((struct o_1018d640_0 *)((struct o_101a8b50_v29 *)eax), &pnx_callee_eax, out_edx));
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        g_1066268c = t10;
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t13 = ((struct o_10063160_0 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x508u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    if (t13 == 0)
    {
        eax = (uintptr_t)t13;
        ecx = t14;
        edx = t15;
        g_10662690 = 0;
    }
    else
    {
        eax = (uintptr_t)t13;
        edx = t15;
        *out_eax = (uintptr_t)((struct o_10063160_0 *)eax);
        *out_edx = (uint32_t)edx;
        t16 = (XI_AT(-8) pec_dat_filename((struct o_1018dcd0_0 *)((struct o_10063160_0 *)eax), 0u));
        t17 = (uint32_t)(*out_ecx);
        t18 = (uint32_t)(*out_edx);
        g_10662690 = (struct o_100a2610_v23 *)t16;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t19 = ((struct o_101a8b50_v70 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t20 = (uint32_t)(*out_edx);
    if (t19 == 0)
    {
        edx = t20;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t19;
        edx = t20;
        *out_eax = (uintptr_t)((struct o_101a8b50_v70 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t21 = (TextInputFiles_ConstructKind1((struct o_1018e9b0_0 *)((struct o_101a8b50_v70 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t22 = (uint32_t)(*out_edx);
        eax = t21;
        edx = t22;
    }
    g_10662694 = (struct o_1010afc0_v24 *)((struct o_101a8b50_v84 *)eax);
    *out_edx = (uint32_t)edx;
    (XI_AT(-8) FsBufferedLog_flush_all_pages((struct o_1018eb00_0 *)((struct o_101a8b50_v84 *)eax), (*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t23 = (*out_edx);
    t24 = (uintptr_t)g_10662694;
    t25 = g_10578158;
    t25->f_64044 = (struct o_10128740_v85 *)t24;
    *out_eax = t24;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t23;
        t26 = ((struct o_101a8b50_v102 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t27 = (uint32_t)(*out_edx);
    if (t26 == 0)
    {
        edx = t27;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t26;
        edx = t27;
        *out_eax = (uintptr_t)((struct o_101a8b50_v102 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (TextInputFiles_ConstructKind2((struct o_1018ea00_0 *)((struct o_101a8b50_v102 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t29 = (uint32_t)(*out_edx);
        eax = t28;
        edx = t29;
    }
    g_10662698 = (struct o_100013c0_v109 *)((struct o_101a8b50_v84 *)eax);
    (XI_AT(-8) FsBufferedLog_flush_all_pages((struct o_1018eb00_0 *)((struct o_101a8b50_v84 *)eax), (*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t30 = (*out_ecx);
    t31 = g_1057815c;
    t32 = g_10662698;
    ((struct o_10127c00_v518 *)t31)->f_64044 = (struct o_100800a0_v6 *)t32;
    *out_eax = t31;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uintptr_t)t32;
        t33 = ((struct o_101a8b50_v132 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x4e34u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t34 = (uint32_t)(*out_ecx);
    t35 = (uint32_t)(*out_edx);
    if (t33 == 0)
    {
        eax = (uintptr_t)t33;
        ecx = t34;
        edx = t35;
        g_10662dc0 = 0;
    }
    else
    {
        eax = (uintptr_t)t33;
        edx = t35;
        *out_eax = (uintptr_t)((struct o_101a8b50_v132 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t36 = (XiBootInitialize_wraps_ClearTwoBuffers((struct o_101bcef0_0 *)((struct o_101a8b50_v132 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t37 = (uint32_t)(*out_ecx);
        t38 = (uint32_t)(*out_edx);
        g_10662dc0 = (struct o_101a8c80_v38 *)t36;
        eax = t36;
        ecx = t37;
        edx = t38;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t39 = ((struct o_100af7e0_2 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t40 = (*out_edx);
    if (t39 == 0)
    {
        eax = (uintptr_t)t39;
        goto L_101a8c6c;
    }
    eax = (uintptr_t)t39;
    edx = t40;
    *out_eax = (uintptr_t)((struct o_100af7e0_2 *)eax);
    t41 = XiBootInitialize_create_acquaintance_container_inner_step((struct o_101bcba0_0 *)((struct o_100af7e0_2 *)eax));
    g_10662dbc = t41;
    return t41;
L_101a8c6c:;
    g_10662dbc = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiBootInitialize_create_acquaintance_container(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiBootInitialize_create_acquaintance_container((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
