/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028fd0 */
#define XI_TYPED
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiErrDispose_100182e0.h"

/* not converted yet: MemBlock_AllocFromFront */
#ifdef XI_JUDGE32
#include "MemBlock_AllocFromFront_10028850.h"
#ifdef XI_STACK
#define MemBlock_AllocFromFront(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MemBlock_AllocFromFront)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define MemBlock_AllocFromFront(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MemBlock_AllocFromFront)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t MemBlock_AllocFromFront(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MemBlock_AllocFromFront(sp, ...) (MemBlock_AllocFromFront)(__VA_ARGS__)
#endif
/* not converted yet: MemBlock_AllocFromBack */
#ifdef XI_JUDGE32
#include "MemBlock_AllocFromBack_10028930.h"
#ifdef XI_STACK
#define MemBlock_AllocFromBack(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(MemBlock_AllocFromBack)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define MemBlock_AllocFromBack(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(MemBlock_AllocFromBack)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t MemBlock_AllocFromBack(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MemBlock_AllocFromBack(sp, ...) (MemBlock_AllocFromBack)(__VA_ARGS__)
#endif
uintptr_t Mem_AllocFromArea(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10028fd0_t32 *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10028fd0_t32 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10028e70_v0 *t17;
    struct o_10028fd0_t32 *t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10028fd0_t32 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10028740_v7 *t25;
    uintptr_t t26;
    struct o_10028fd0_t32 *t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_10028740_v7 *t30;
    uintptr_t t31;
    struct o_10028fd0_t32 *t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10028740_v7 *t4;
    struct o_10028fd0_t32 *t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_10028740_v7 *t8;
    uintptr_t t9;
    t1 = (uint32_t)arg1 + (uint32_t)g_104570dc;
    g_104570dc = t1;
    if ((uint32_t)arg2 > 6u)
    {
        goto L_100290f2;
    }
    edx = t1;
    switch ((uint32_t)arg2)
    {
        case 1:
            goto L_10028ff6;
        case 0:
            goto L_10029022;
        case 2:
            goto L_1002904d;
        case 3:
            goto L_10029078;
        case 5:
            goto L_100290a4;
        case 6:
            goto L_100290cb;
        case 4:
            goto L_100290f2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10028ff6:;
    *out_eax = arg2;
    *out_ecx = (uintptr_t)g_104570b8;
    *out_edx = g_104570b4;
    t25 = g_104570b8;
    t26 = g_104570b4;
    {
        l_c.f_0 = t26;
        pnx_callee_eax = (*out_eax);
        t27 = ((struct o_10028fd0_t32 *)MemBlock_AllocFromBack(-20, 0x0u, 0x20u, (uintptr_t)t25, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (uint32_t)(*out_ecx);
    t29 = (*out_edx);
    if (t27 == 0)
    {
        eax = (uintptr_t)t27;
        ecx = t28;
        edx = t29;
        goto L_1002911a;
    }
    eax = (uintptr_t)t27;
    edx = t29;
    ((struct o_10028fd0_t32 *)eax)->f_0 = (uintptr_t)c_1032a67c;
    *out_edx = edx;
    return (uintptr_t)(&((struct o_10028fd0_t32 *)eax)->p_20);
L_10029022:;
    *out_eax = (uintptr_t)g_104570b8;
    *out_ecx = g_104570b4;
    *out_edx = edx;
    t20 = (uintptr_t)g_104570b8;
    t21 = g_104570b4;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10028740_v7 *)(*out_eax));
        t22 = ((struct o_10028fd0_t32 *)MemBlock_AllocFromFront(-20, 0x0u, 0x20u, t21, t20, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (t22 == 0)
    {
        eax = (uintptr_t)t22;
        ecx = t23;
        edx = t24;
        goto L_1002911a;
    }
    eax = (uintptr_t)t22;
    edx = t24;
    ((struct o_10028fd0_t32 *)eax)->f_0 = (uintptr_t)c_1032a664;
    *out_edx = edx;
    return (uintptr_t)(&((struct o_10028fd0_t32 *)eax)->p_20);
L_1002904d:;
    *out_eax = g_104570bc;
    *out_edx = (uintptr_t)g_104570c0;
    t16 = g_104570bc;
    t17 = g_104570c0;
    {
        l_c.f_0 = t16;
        pnx_callee_eax = (*out_eax);
        t18 = ((struct o_10028fd0_t32 *)MemBlock_AllocFromBack(-20, 0x0u, 0x20u, (uintptr_t)t17, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_edx);
    if (t18 == 0)
    {
        edx = t19;
        goto L_10029127;
    }
    eax = (uintptr_t)t18;
    edx = t19;
    ((struct o_10028fd0_t32 *)eax)->f_0 = (uintptr_t)c_1032a64c;
    *out_edx = edx;
    return (uintptr_t)(&((struct o_10028fd0_t32 *)eax)->p_20);
L_10029078:;
    *out_eax = arg2;
    *out_edx = g_104570bc;
    t13 = g_104570bc;
    {
        l_c.f_0 = t13;
        pnx_callee_eax = (*out_eax);
        t14 = ((struct o_10028fd0_t32 *)MemBlock_AllocFromBack(-20, 0x0u, 0x20u, (uintptr_t)g_104570c0, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    if (t14 == 0)
    {
        edx = t15;
        goto L_10029127;
    }
    eax = (uintptr_t)t14;
    edx = t15;
    ((struct o_10028fd0_t32 *)eax)->f_0 = (uintptr_t)c_1032a634;
    *out_edx = edx;
    return (uintptr_t)(&((struct o_10028fd0_t32 *)eax)->p_20);
L_100290a4:;
    *out_eax = (uintptr_t)g_104570d0;
    *out_ecx = g_104570cc;
    *out_edx = edx;
    t8 = g_104570d0;
    t9 = g_104570cc;
    {
        l_c.f_0 = t9;
        pnx_callee_eax = (*out_eax);
        t10 = ((struct o_10028fd0_t32 *)MemBlock_AllocFromBack(-20, 0x0u, 0x20u, (uintptr_t)t8, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0)
    {
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
        goto L_1002911a;
    }
    eax = (uintptr_t)t10;
    edx = t12;
    ((struct o_10028fd0_t32 *)eax)->f_0 = (uintptr_t)c_1032a61c;
    *out_edx = edx;
    return (uintptr_t)(&((struct o_10028fd0_t32 *)eax)->p_20);
L_100290cb:;
    *out_eax = g_104570d4;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)g_104570d8;
    t3 = g_104570d4;
    t4 = g_104570d8;
    {
        l_c.f_0 = t3;
        pnx_callee_eax = (*out_eax);
        t5 = ((struct o_10028fd0_t32 *)MemBlock_AllocFromBack(-20, 0x0u, 0x20u, (uintptr_t)t4, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        ecx = t6;
        edx = t7;
        goto L_1002911a;
    }
    eax = (uintptr_t)t5;
    edx = t7;
    ((struct o_10028fd0_t32 *)eax)->f_0 = (uintptr_t)c_1032a604;
    *out_edx = edx;
    return (uintptr_t)(&((struct o_10028fd0_t32 *)eax)->p_20);
L_100290f2:;
    *out_eax = arg2;
    *out_ecx = (uintptr_t)g_104570c8;
    *out_edx = g_104570c4;
    t30 = g_104570c8;
    t31 = g_104570c4;
    {
        l_c.f_0 = t31;
        pnx_callee_eax = (*out_eax);
        t32 = ((struct o_10028fd0_t32 *)MemBlock_AllocFromBack(-20, 0x0u, 0x20u, (uintptr_t)t30, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (uint32_t)(*out_ecx);
    t34 = (*out_edx);
    if (t32 == 0)
    {
        eax = (uintptr_t)t32;
        ecx = t33;
        edx = t34;
        goto L_1002911a;
    }
    eax = (uintptr_t)t32;
    edx = t34;
    ((struct o_10028fd0_t32 *)eax)->f_0 = (uintptr_t)c_1032a5ec;
    *out_edx = edx;
    return (uintptr_t)(&((struct o_10028fd0_t32 *)eax)->p_20);
L_1002911a:;
    *out_edx = edx;
    ((XI_AT(-8) XiErrDispose(0x7d2u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t35 = (*out_edx);
    edx = t35;
L_10029127:;
    *out_edx = edx;
    return 0u;
}

#undef MemBlock_AllocFromFront
#undef MemBlock_AllocFromBack
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mem_AllocFromArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) Mem_AllocFromArea((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
