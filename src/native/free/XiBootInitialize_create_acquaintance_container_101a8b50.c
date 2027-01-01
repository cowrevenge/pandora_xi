/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8b50 */
#define XI_TYPED
#include "XiBootInitialize_create_acquaintance_container_101a8b50.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsBufferedLog_flush_all_pages_1018eb00.h"
#include "TextInputFiles_ConstructKind1_1018e9b0.h"
#include "TextInputFiles_ConstructKind2_1018ea00.h"
#include "XiBootInitialize_create_acquaintance_container_inner_step_101bcba0.h"
#include "XiBootInitialize_create_acquaintance_container_step_ClearBufferA_101ba280.h"
#include "XiBootInitialize_wraps_ClearTwoBuffers_101bcef0.h"
#include "pec_dat_filename_1018dcd0.h"

/* not converted yet: FsAcquaintanceContainer_ctor */
#ifdef XI_JUDGE32
#include "FsAcquaintanceContainer_ctor_1018d640.h"
#ifdef XI_STACK
#define FsAcquaintanceContainer_ctor(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(FsAcquaintanceContainer_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define FsAcquaintanceContainer_ctor(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(FsAcquaintanceContainer_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t FsAcquaintanceContainer_ctor(uintptr_t, uintptr_t *, uintptr_t *);
#define FsAcquaintanceContainer_ctor(sp, ...) (FsAcquaintanceContainer_ctor)(__VA_ARGS__)
#endif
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
    uint32_t edx;
    struct o_101a8b50_v4 *t1;
    struct o_101a8b50_v29 *t10;
    uint32_t t11;
    uint32_t t12;
    struct o_101a8b50_v51 *t13;
    uint32_t t14;
    uint32_t t15;
    struct o_101a8b50_v51 *t16;
    uint32_t t17;
    uint32_t t18;
    struct o_101a8b50_t32 *t19;
    uint32_t t2;
    uint32_t t20;
    struct o_101a8b50_t32 *t21;
    uint32_t t22;
    uintptr_t t23;
    struct o_101a8b50_v97 *t24;
    struct o_100024f0_v65 *t25;
    struct o_101a8b50_t32 *t26;
    uint32_t t27;
    struct o_101a8b50_t32 *t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_1018eb00_v100 *t31;
    struct o_101a8b50_t32 *t32;
    struct o_101a8b50_v132 *t33;
    uint32_t t34;
    uint32_t t35;
    struct o_101a8b50_v132 *t36;
    uint32_t t37;
    uint32_t t38;
    struct o_101a8b50_v155 *t39;
    struct o_101a8b50_v4 *t4;
    uint32_t t40;
    struct o_101a8b50_v155 *t41;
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
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-8) XiBootInitialize_create_acquaintance_container_step_ClearBufferA((struct o_101ba280_0 *)((struct o_101a8b50_v4 *)eax), (struct o_101ba280_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_101a8b50_v4 *)pnx_callee_eax));
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        g_10662db8 = (uintptr_t)t4;
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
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
        *out_edx = edx;
        t10 = ((struct o_101a8b50_v29 *)FsAcquaintanceContainer_ctor(-8, (uintptr_t)((struct o_101a8b50_v29 *)eax), &pnx_callee_eax, out_edx));
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        g_1066268c = (uintptr_t)t10;
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t13 = ((struct o_101a8b50_v51 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x508u), &pnx_callee_eax, out_ecx, out_edx)));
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
        *out_eax = (uintptr_t)((struct o_101a8b50_v51 *)eax);
        *out_edx = edx;
        t16 = ((struct o_101a8b50_v51 *)(XI_AT(-8) pec_dat_filename((struct o_1018dcd0_0 *)((struct o_101a8b50_v51 *)eax), 0u)));
        t17 = (uint32_t)(*out_ecx);
        t18 = (uint32_t)(*out_edx);
        g_10662690 = (struct o_101a8c80_v17 *)t16;
        eax = (uintptr_t)t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t19 = ((struct o_101a8b50_t32 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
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
        *out_eax = (uintptr_t)((struct o_101a8b50_t32 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t21 = (TextInputFiles_ConstructKind1((struct o_1018e9b0_0 *)((struct o_101a8b50_t32 *)eax), &pnx_callee_eax, out_edx), ((struct o_101a8b50_t32 *)pnx_callee_eax));
        }
        t22 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t21;
        edx = t22;
    }
    g_10662694 = (struct o_101a8b50_v97 *)((struct o_101a8b50_t32 *)eax);
    *out_edx = edx;
    (XI_AT(-8) FsBufferedLog_flush_all_pages((struct o_1018eb00_0 *)((struct o_101a8b50_t32 *)eax), (*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t23 = (*out_edx);
    t24 = g_10662694;
    t25 = g_10578158;
    t25->f_64044 = (struct o_n17747 *)t24;
    *out_eax = (uintptr_t)t24;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t23;
        t26 = ((struct o_101a8b50_t32 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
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
        *out_eax = (uintptr_t)((struct o_101a8b50_t32 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (TextInputFiles_ConstructKind2((struct o_1018ea00_0 *)((struct o_101a8b50_t32 *)eax), &pnx_callee_eax, out_edx), ((struct o_101a8b50_t32 *)pnx_callee_eax));
        }
        t29 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t28;
        edx = t29;
    }
    g_10662698 = ((struct o_101a8b50_t32 *)eax);
    (XI_AT(-8) FsBufferedLog_flush_all_pages((struct o_1018eb00_0 *)((struct o_101a8b50_t32 *)eax), (*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t30 = (*out_ecx);
    t31 = g_1057815c;
    t32 = g_10662698;
    t31->f_64044 = (struct o_100800a0_v6 *)t32;
    *out_eax = (uintptr_t)t31;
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
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t36 = (XiBootInitialize_wraps_ClearTwoBuffers((struct o_101bcef0_0 *)((struct o_101a8b50_v132 *)eax), &pnx_callee_eax, out_edx), ((struct o_101a8b50_v132 *)pnx_callee_eax));
        }
        t37 = (uint32_t)(*out_ecx);
        t38 = (uint32_t)(*out_edx);
        g_10662dc0 = t36;
        eax = (uintptr_t)t36;
        ecx = t37;
        edx = t38;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t39 = ((struct o_101a8b50_v155 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t40 = (uint32_t)(*out_edx);
    if (t39 == 0)
    {
        eax = (uintptr_t)t39;
        goto L_101a8c6c;
    }
    eax = (uintptr_t)t39;
    edx = t40;
    *out_eax = (uintptr_t)((struct o_101a8b50_v155 *)eax);
    t41 = ((struct o_101a8b50_v155 *)XiBootInitialize_create_acquaintance_container_inner_step((struct o_101bcba0_0 *)((struct o_101a8b50_v155 *)eax)));
    g_10662dbc = (uintptr_t)t41;
    return (uintptr_t)t41;
L_101a8c6c:;
    g_10662dbc = 0u;
    return eax;
}

#undef FsAcquaintanceContainer_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiBootInitialize_create_acquaintance_container(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiBootInitialize_create_acquaintance_container((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
