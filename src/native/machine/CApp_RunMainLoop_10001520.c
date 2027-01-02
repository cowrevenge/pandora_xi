/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001520 */
#define XI_TYPED
#include "CApp_RunMainLoop_10001520.h"
#include "Allocator_Generic_10311bfb.h"
#include "App_Constructor_10010700.h"
#include "App_CreateInputSystem_10001bb0.h"
#include "App_ForceForegroundWindow_100014a0.h"
#include "App_InitScene_10010d20.h"
#include "App_RenderFrameMaskedFPU_10001b50.h"
#include "App_SetSeqStep_10010ce0.h"
#include "CApp_CopyTextToClipboard_10001cc0.h"
#include "CApp_RunMainLoop_step_call_ImmGetVirtualKey_100016c0.h"
#include "Camera_ReleaseAll_10014c10.h"
#include "KO_MapLocation_fn_100091b0_100091b0.h"

void CApp_RunMainLoop_10001520(struct o_10001520_0 *self, uintptr_t in_edx, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uintptr_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-76)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_1d (*(uint8_t *)(uintptr_t)(xi_my + (-29)))
#define l_1c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10001520_v178 l_4c;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    uint8_t l_1d;
    struct o_10001520_v178 l_1c;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10001520_v78 *t14;
    uintptr_t t15;
    struct o_10001520_v78 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_10001520_v17 *t2;
    uintptr_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    void *t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_10001520_v178 *t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_24.f_0 = (uint32_t)in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    t1 = self->f_18;
    l_34.f_0 = t1;
    *out_eax = t1;
    t2 = ((XI_AT(-56) App_ForceForegroundWindow((void *)self, t1, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001520_v17 *)pnx_callee_eax));
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
    *out_eax = (uintptr_t)((struct o_10001520_v17 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10001520_v17 *)(*out_eax));
        *out_edx = edx;
        t4 = (XI_AT(-52) KO_MapLocation_fn_100091b0(0u, (struct o_100091b0_1 *)g_1045666c, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (struct o_100091b0_1 *)(*out_ebp), (*out_ebx), (void *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        ebx = in_ebx;
    }
    else
    {
        t6 = self->f_14;
        l_34.f_0 = t6;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        t7 = (XI_AT(-56) App_CreateInputSystem((void *)((struct o_10001520_0 *)(*out_ecx)), (uint32_t)t6, (*out_edx), &pnx_callee_eax, out_edx));
        t8 = (uintptr_t)((struct o_10001520_0 *)(*out_ecx));
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            ebx = in_ebx;
        }
        else
        {
            l_34.f_0 = (uintptr_t)(&self->p_20);
            t10 = self->f_18;
            l_38.f_0 = t10;
            *out_eax = t10;
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&self->p_20);
            t11 = XI_CALL_AT(-48, (uintptr_t)g_103293e4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)(&self->p_20));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
            l_34.f_0 = 0x33cu;
            *out_eax = eax;
            {
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t14 = ((struct o_10001520_v78 *)(XI_AT(-56) Allocator_Generic(XI_ROOM(0x33cu), &pnx_callee_eax, out_ecx, out_edx)));
            }
            t15 = (*out_edx);
            eax = (uintptr_t)t14;
            edx = t15;
            if (((struct o_10001520_v78 *)eax) == 0)
            {
                g_104568fc = 0u;
                ebx = in_ebx;
            }
            else
            {
                *out_eax = (uintptr_t)((struct o_10001520_v78 *)eax);
                *out_edx = edx;
                t16 = ((struct o_10001520_v78 *)App_Constructor((struct o_10010700_0 *)((struct o_10001520_v78 *)eax), (*out_edx), out_edx));
                t17 = (*out_edx);
                eax = (uintptr_t)t16;
                edx = t17;
                g_104568fc = (uintptr_t)((struct o_10001520_v78 *)eax);
                if (((struct o_10001520_v78 *)eax) == 0)
                {
                    ebx = in_ebx;
                }
                else
                {
                    l_34.f_0 = 0u;
                    *out_edx = edx;
                    t18 = App_SetSeqStep((struct o_10010ce0_0 *)((struct o_10001520_v78 *)eax), 0u);
                    t19 = (*out_edx);
                    eax = t18;
                    edx = t19;
                L_1000159b:;
                    l_1d = (uint8_t)0u;
                    l_34.f_0 = (uintptr_t)(&l_1d);
                    *out_eax = (uint32_t)eax;
                    t20 = g_104568fc;
                    t21 = (XI_AT(-56) App_InitScene(0u, (struct o_10010d20_1 *)t20, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, 0u, (*out_ebp), (*out_edi), (struct o_10010d20_1 *)(*out_esi), (uintptr_t)(&l_1d), (uint32_t)(((uintptr_t)(&l_1d)) >> 8), (uint32_t)(((uintptr_t)(&l_1d)) >> 16), (uint32_t)(((uintptr_t)(&l_1d)) >> 24), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t22 = ((void *)(*out_ecx));
                    t23 = (*out_edx);
                    eax = t21;
                    ecx = (uintptr_t)t22;
                    edx = t23;
                    if (((uint8_t)eax) == 0u)
                    {
                        ebx = in_ebx;
                        goto L_1000169f;
                    }
                    t24 = l_1d;
                    if (((uint8_t)t24) != 1u)
                    {
                        goto L_1000159b;
                    }
                    t25 = g_103293e8;
                    self->f_1d = (uint8_t)1u;
                    ebx = t25;
                L_100015c9:;
                    t26 = self->f_18;
                    l_34.f_0 = t26;
                    *out_eax = eax;
                    t27 = ((XI_AT(-56) App_ForceForegroundWindow(((void *)ecx), t26, (*out_ebp), (*out_ebx), (*out_edi), t26, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    t28 = (*out_edx);
                    eax = t27;
                    edx = t28;
                    *out_ebx = (uint32_t)ebx;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t29 = (XI_AT(-52) App_RenderFrameMaskedFPU(0u, (void *)self, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                    }
                    t30 = (*out_ecx);
                    t31 = (*out_edx);
                    eax = t29;
                    ecx = t30;
                    edx = t31;
                    if (((uint8_t)((uint32_t)eax)) == 0u)
                    {
                        goto L_1000169f;
                    }
                L_100015e4:;
                    l_34.f_0 = 1u;
                    l_38.f_0 = 0u;
                    l_3c.f_0 = 0u;
                    l_40.f_0 = 0u;
                    l_44.f_0 = (uintptr_t)(&l_1c);
                    *out_eax = (uintptr_t)(&l_1c);
                    *out_edx = edx;
                    t32 = XI_CALL_AT(-48, (uintptr_t)((uint32_t)ebx), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)(&l_1c), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)1u);
                    t33 = ((void *)(*out_ecx));
                    t34 = (*out_edx);
                    eax = t32;
                    ecx = (uintptr_t)t33;
                    edx = t34;
                    if (eax == 0)
                    {
                        eax = l_18.f_0;
                        goto L_10001696;
                    }
                    eax = l_18.f_0;
                    if (eax == 0x401u)
                    {
                        goto L_10001696;
                    }
                    if (eax == 0x12u)
                    {
                        goto L_1000169f;
                    }
                    if (eax != 0x281u)
                    {
                        if (eax != 0x1cu)
                        {
                            if (eax != 0x105u)
                            {
                                goto L_10001647;
                            }
                            t35 = l_14;
                            if (t35 != 0x2cu)
                            {
                                goto L_10001663;
                            }
                            l_34.f_0 = (uintptr_t)(&g_103d3c84);
                            {
                                pnx_callee_eax = (*out_eax);
                                (XI_AT(-56) CApp_CopyTextToClipboard(0u, (struct o_10001cc0_1 *)self, (struct o_10001cc0_2 *)(&g_103d3c84), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, (struct o_10001cc0_1 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t36 = (*out_ecx);
                            t37 = (*out_edx);
                            ecx = t36;
                            edx = t37;
                        }
                    }
                    goto L_100015e4;
                }
            }
        }
    }
L_1000169f:;
    self->f_1d = (uint8_t)0u;
    *out_ebx = ebx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-52) Camera_ReleaseAll(g_104568fc, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return;
L_10001647:;
    if (eax != 0x101u)
    {
        goto L_10001663;
    }
    t38 = l_14;
    if (t38 != 0x2cu)
    {
        goto L_10001663;
    }
    l_34.f_0 = (uintptr_t)(&g_103d3c84);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-56) CApp_CopyTextToClipboard(0u, (struct o_10001cc0_1 *)self, (struct o_10001cc0_2 *)(&g_103d3c84), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, (struct o_10001cc0_1 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    ecx = t39;
    edx = t40;
    goto L_100015e4;
L_10001663:;
    esi = (uintptr_t)(&l_1c);
    edi = (uintptr_t)(&l_4c);
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t41 = (XI_AT(-80) CApp_RunMainLoop_step_call_ImmGetVirtualKey(0u, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    l_34.f_0 = (uintptr_t)(&l_1c);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_1c);
    t43 = XI_CALL_AT(-48, (uintptr_t)g_103293ec, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_1c));
    t44 = ((struct o_10001520_v178 *)(*out_ecx));
    eax = t43;
    ecx = (uintptr_t)t44;
    l_34.f_0 = (uintptr_t)(&l_1c);
    *out_ecx = (uintptr_t)((struct o_10001520_v178 *)ecx);
    *out_edx = (uintptr_t)(&l_1c);
    XI_CALL_AT(-48, (uintptr_t)g_103293c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_1c));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    ecx = t45;
    edx = t46;
    goto L_100015e4;
L_10001696:;
    if (eax != 0x12u)
    {
        goto L_100015c9;
    }
    goto L_1000169f;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_1d
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_RunMainLoop_10001520(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) CApp_RunMainLoop_10001520((struct o_10001520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
