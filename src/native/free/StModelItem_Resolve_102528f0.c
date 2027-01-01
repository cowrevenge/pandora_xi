/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102528f0 */
#define XI_TYPED
#include "StModelItem_Resolve_102528f0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiFileManager_fileThreadResume_101c4d40.h"
#include "XiFileManager_fileThreadStop_101c4d30.h"

/* not converted yet: sqTimerNow */
#ifdef XI_JUDGE32
#include "sqTimerNow_102750b0.h"
#ifdef XI_STACK
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqTimerNow(uint32_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqTimerNow(sp, ...) (sqTimerNow)(__VA_ARGS__)
#endif
/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t StModelItem_Resolve(uint32_t pnx_entry, void *self, struct o_102528f0_2 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102528f9;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102528fe;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10252910;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1025291b;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10252926;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10252969;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102529bd;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102529eb;
        default:
            break;
    }
E_102528f0:;
    if (arg1 == 0)
    {
        goto L_10252910;
    }
E_102528f9:;
    if ((arg1->f_0_1 & 4u) == 0u)
    {
        goto L_10252910;
    }
E_102528fe:;
    *out_eax = in_eax;
    t1 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
L_10252910:;
E_10252910:;
    if (arg1->f_18 == 0)
    {
        eax = arg1->f_18;
        goto L_102529eb;
    }
E_1025291b:;
    if (arg1->f_1c == 0)
    {
        eax = arg1->f_1c;
        goto L_102529eb;
    }
    eax = arg1->f_1c;
E_10252926:;
    *out_eax = eax;
    t2 = sqTimerNow(-8, 0x0u, (uintptr_t)self, in_edx, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    arg1->f_14 = t2;
    *out_edx = t3;
    (XiFileManager_fileThreadStop(eax, out_ecx, out_edx), 0u);
    t4 = (*out_edx);
    t5 = arg1->f_1c;
    t6 = arg1->f_18;
    *out_eax = t5;
    *out_edx = t4;
    t7 = XI_CALL_AT(0, (uintptr_t)c_10287fd0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)in_esi);
    t8 = (*out_edx);
    arg1->f_20 = t7;
    *out_edx = t8;
    t9 = g_10662dcc;
    t10 = (XiFileManager_fileThreadResume(eax, out_ecx, out_edx), 0u);
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    t13 = sqTimerNow(-8, 0x0u, (uintptr_t)t11, t12, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = (uint32_t)t13 - (uint32_t)arg1->f_14;
    arg1->f_14 = t16;
    if (arg1->f_20 != 0)
    {
        ecx = t14;
        edx = t15;
        goto L_102529bd;
    }
    ecx = t14;
E_10252969:;
    t17 = arg1->f_1c;
    t18 = arg1->f_18;
    *out_eax = t18;
    *out_edx = t17;
    t19 = sq_debug_printf(-20, (uintptr_t)(&g_10389bfc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_10389bfc));
    t20 = (*out_edx);
    t21 = arg1->f_18;
    arg1->f_c = 0u;
    arg1->f_10 = 0u;
    *out_ecx = t21;
    t22 = ((uint32_t)sqMemFree(-32, t21, (uintptr_t)(&g_10389a74), 0x152u, 0u, out_eax, out_ecx, out_edx));
    t23 = (uint32_t)(*out_ecx);
    t24 = arg1->f_1c;
    arg1->f_18 = t22;
    t25 = ((uint32_t)sqMemFree(-44, t24, (uintptr_t)(&g_10389a74), 0x153u, 0u, out_eax, out_ecx, out_edx));
    arg1->f_1c = t25;
    *out_esi = in_esi;
    return 0xffffffffu;
L_102529bd:;
E_102529bd:;
    t26 = arg1->f_1c;
    arg1->f_18 = 0u;
    *out_eax = t26;
    t27 = ((uint32_t)sqMemFree(-20, t26, (uintptr_t)(&g_10389a74), 0x159u, 0u, out_eax, out_ecx, out_edx));
    t28 = arg1->f_0_4;
    arg1->f_1c = t27;
    t29 = ((uint32_t)t28 & 0xfffffffdu) | 4u;
    arg1->f_0_4 = t29;
    *out_esi = in_esi;
    return 0u;
L_102529eb:;
E_102529eb:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    t30 = (ErrorReport_NoOpVarargsA(), 0u);
    t31 = (*out_ecx);
    t32 = arg1->f_18;
    *out_ecx = t31;
    *out_edx = t32;
    (ErrorReport_NoOpVarargsA(), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    t35 = arg1->f_1c;
    *out_eax = t35;
    t36 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef sqTimerNow
#undef sqMemFree
#undef sq_debug_printf
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_Resolve(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) StModelItem_Resolve(((a0) == 0x102528f9u ? 1u : (a0) == 0x102528feu ? 2u : (a0) == 0x10252910u ? 3u : (a0) == 0x1025291bu ? 4u : (a0) == 0x10252926u ? 5u : (a0) == 0x10252969u ? 6u : (a0) == 0x102529bdu ? 7u : (a0) == 0x102529ebu ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_102528f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
