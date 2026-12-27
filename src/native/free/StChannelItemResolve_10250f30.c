/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250f30 */
#define XI_TYPED
#include "StChannelItemResolve_10250f30.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "SqgxVertexShaderRelease_GetFloat20_10284f40.h"

/* not converted yet: XiFileManager_fileThreadStop */
#ifdef XI_JUDGE32
#include "XiFileManager_fileThreadStop_101c4d30.h"
#define XiFileManager_fileThreadStop(a0, a1, a2) (XiFileManager_fileThreadStop)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiFileManager_fileThreadStop(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiFileManager_fileThreadResume */
#ifdef XI_JUDGE32
#include "XiFileManager_fileThreadResume_101c4d40.h"
#define XiFileManager_fileThreadResume(a0, a1, a2) (XiFileManager_fileThreadResume)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiFileManager_fileThreadResume(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: StChannelItem_debug_printf */
#ifdef XI_JUDGE32
#include "StChannelItem_debug_printf_10251040.h"
#ifdef XI_STACK
#define StChannelItem_debug_printf(sp, a0, a1, a2, a4, a5, a6, ...) (StChannelItem_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define StChannelItem_debug_printf(sp, a0, a1, a2, a4, a5, a6, ...) (StChannelItem_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void StChannelItem_debug_printf(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define StChannelItem_debug_printf(sp, ...) (StChannelItem_debug_printf)(__VA_ARGS__)
#endif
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
/* not converted yet: sqmoChannelBuildSQO */
#ifdef XI_JUDGE32
#include "sqmoChannelBuildSQO_10285060.h"
#ifdef XI_STACK
#define sqmoChannelBuildSQO(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, ...) ((uintptr_t)(uint32_t)(sqmoChannelBuildSQO)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define sqmoChannelBuildSQO(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, ...) ((uintptr_t)(uint32_t)(sqmoChannelBuildSQO)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t sqmoChannelBuildSQO(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqmoChannelBuildSQO(sp, ...) (sqmoChannelBuildSQO)(__VA_ARGS__)
#endif
uint32_t StChannelItemResolve(uint32_t pnx_entry, void *self, struct o_10250f30_2 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10018370_0 *machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d31;
    double d33;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    void *t11;
    struct o_10250f30_v145 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    struct o_10250f30_v145 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t32;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10250f30_14 *t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f3a;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f3f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f49;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f52;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f59;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f63;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f71;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f7a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f7f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f90;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250f9a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250fab;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250fb0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250fbd;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250fcd;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250fe4;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10250ff0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10251000;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10251011;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10251022;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10251029;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10251032;
        default:
            break;
    }
E_10250f30:;
    if (arg1 == 0)
    {
        goto L_10250f52;
    }
E_10250f3a:;
    if ((arg1->f_0_1 & 0x10u) == 0u)
    {
        goto L_10250f52;
    }
E_10250f3f:;
    *out_eax = in_eax;
    t1 = (ErrorReport_NoOpVarargsA(), 0u);
    eax = t1;
E_10250f49:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10250f52:;
E_10250f52:;
    if (arg1->f_18 != 0)
    {
        eax = arg1->f_18;
        goto L_10250f7a;
    }
    eax = arg1->f_18;
E_10250f59:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (ErrorReport_NoOpVarargsA(), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
E_10250f63:;
    t4 = arg1->f_18;
    *out_eax = t4;
    t5 = (ErrorReport_NoOpVarargsA(), 0u);
    eax = t5;
E_10250f71:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10250f7a:;
E_10250f7a:;
    *out_eax = eax;
    t6 = sqTimerNow(-12, 0x0u, (uintptr_t)self, in_edx, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10250f7f:;
    t8 = arg1->f_18;
    arg1->f_10 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (XiFileManager_fileThreadStop(eax, out_ecx, out_edx), (struct o_10250f30_14 *)0);
    t10 = (*out_edx);
    eax = (uintptr_t)t9;
    edx = t10;
    edi = t8;
E_10250f90:;
    t11 = arg1->f_14;
    *out_eax = (uintptr_t)((struct o_10250f30_14 *)eax);
    *out_edx = edx;
    t12 = ((struct o_10250f30_v145 *)sqmoChannelBuildSQO(-20, 0x0u, (uintptr_t)t11, (uintptr_t)((struct o_10018370_0 *)edi), (uintptr_t)t11, (uintptr_t)((struct o_10250f30_14 *)eax), in_ebp, in_ebx, (uintptr_t)((struct o_10018370_0 *)edi), edx, in_esi, (uintptr_t)((struct o_10018370_0 *)edi), out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((struct o_10018370_0 *)edi), (uintptr_t)t11));
    t13 = (*out_edx);
    eax = (uintptr_t)t12;
    edx = t13;
E_10250f9a:;
    arg1->f_18 = (uintptr_t)((struct o_10250f30_v145 *)eax);
    *out_eax = (uintptr_t)((struct o_10250f30_v145 *)eax);
    *out_edx = edx;
    t14 = g_10662dcc;
    t15 = (XiFileManager_fileThreadResume((uintptr_t)((struct o_10250f30_v145 *)eax), out_ecx, out_edx), 0u);
    t16 = ((void *)(*out_ecx));
    t17 = (*out_edx);
    eax = t15;
    ecx = (uintptr_t)t16;
    edx = t17;
E_10250fab:;
    *out_eax = eax;
    t18 = sqTimerNow(-12, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_10250fb0:;
    t21 = (uint32_t)eax - (uint32_t)arg1->f_10;
    arg1->f_10 = t21;
    if (arg1->f_18 != 0)
    {
        eax = arg1->f_18;
        goto L_10250ff0;
    }
    eax = arg1->f_18;
E_10250fbd:;
    t22 = (uintptr_t)arg1->f_14;
    *out_eax = eax;
    *out_edx = t22;
    t23 = (StChannelItem_debug_printf(-24, ecx, 0u, 0u, out_eax, out_ecx, out_edx, ecx), 0u);
    t24 = (uint32_t)(*out_ecx);
    t25 = (uint32_t)(*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_10250fcd:;
    arg1->f_14 = 0;
    *out_eax = eax;
    t26 = ((struct o_10250f30_v145 *)sqMemFree(-36, edi, (uintptr_t)(&g_10389748), 0xbfu, 0u, out_eax, out_ecx, out_edx));
    eax = (uintptr_t)t26;
E_10250fe4:;
    arg1->f_18 = (uintptr_t)((struct o_10250f30_v145 *)eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10250ff0:;
E_10250ff0:;
    *out_edx = edx;
    ((uint32_t)sqMemFree(-24, edi, (uintptr_t)(&g_10389748), 0xc4u, 0u, out_eax, out_ecx, out_edx));
    t27 = (*out_edx);
    edx = t27;
E_10251000:;
    t28 = arg1->f_18;
    t29 = ((arg1->f_0_4 & 0xffffff00u) | (arg1->f_0_4 & 0xfbu)) | 8u;
    arg1->f_0_4 = t29;
    *out_ecx = t28;
    SqgxVertexShaderRelease_GetFloat20((struct o_10284f40_0 *)t28, pnx_st, pnx_top, 0u);
    t30 = (*out_ecx);
    d31 = xi_fpop(pnx_st, pnx_top);
    ecx = t30;
    x0 = d31;
E_10251011:;
    if (((struct o_10250f30_t32 *)arg1->f_18)->f_20 != 0x40feeeefu)
    {
        eax = arg1->f_18;
    }
    else
    {
        eax = arg1->f_18;
    E_10251022:;
        ((struct o_10250f30_v219 *)eax)->f_20 = 0x40fdddecu;
    }
E_10251029:;
    t32 = arg1->f_18;
    SqgxVertexShaderRelease_GetFloat20((struct o_10284f40_0 *)t32, pnx_st, pnx_top, 0u);
    d33 = xi_fpop(pnx_st, pnx_top);
    x0 = d33;
E_10251032:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return (uint32_t)eax;
}

#undef XiFileManager_fileThreadStop
#undef XiFileManager_fileThreadResume
#undef StChannelItem_debug_printf
#undef sqTimerNow
#undef sqMemFree
#undef sqmoChannelBuildSQO
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannelItemResolve(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) StChannelItemResolve(((a0) == 0x10250f3au ? 1u : (a0) == 0x10250f3fu ? 2u : (a0) == 0x10250f49u ? 3u : (a0) == 0x10250f52u ? 4u : (a0) == 0x10250f59u ? 5u : (a0) == 0x10250f63u ? 6u : (a0) == 0x10250f71u ? 7u : (a0) == 0x10250f7au ? 8u : (a0) == 0x10250f7fu ? 9u : (a0) == 0x10250f90u ? 10u : (a0) == 0x10250f9au ? 11u : (a0) == 0x10250fabu ? 12u : (a0) == 0x10250fb0u ? 13u : (a0) == 0x10250fbdu ? 14u : (a0) == 0x10250fcdu ? 15u : (a0) == 0x10250fe4u ? 16u : (a0) == 0x10250ff0u ? 17u : (a0) == 0x10251000u ? 18u : (a0) == 0x10251011u ? 19u : (a0) == 0x10251022u ? 20u : (a0) == 0x10251029u ? 21u : (a0) == 0x10251032u ? 22u : 0u), (void *)(uintptr_t)(a1), (struct o_10250f30_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10018370_0 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
