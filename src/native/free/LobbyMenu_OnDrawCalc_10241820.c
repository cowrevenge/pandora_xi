/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10241820 */
#define XI_TYPED
#include "LobbyMenu_OnDrawCalc_10241820.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
uintptr_t LobbyMenu_OnDrawCalc(struct o_10241820_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10156bb0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    struct o_10156bb0_0 l_8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10001cc0_1 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    struct o_1014d400_v1 *t3;
    uintptr_t t4;
    struct o_1014d400_v1 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c = in_esi;
    if (g_10669090 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_10669090;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | g_10669090;
        l_10 = 0xffffffffu;
        l_14 = 4u;
        l_18 = 0x9bu;
        l_1c = 0x3fu;
        *out_edx = in_edx;
        t1 = CTkInputCtrl_fn_10123a70(-32, 4u, eax, 4u, (*out_edx), 0x9bu, 0xffffffffu, out_eax, &pnx_callee_ecx, out_edx);
        t2 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg1);
            goto L_10241889;
        }
        eax = t1;
        edx = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg1);
        if (((uint8_t)edx) == 0u)
        {
            goto L_102418fa;
        }
        t3 = self->f_8;
        self->f_32 = (uint8_t)1u;
        l_10 = in_edi;
        t4 = ((uint32_t)((int16_t)t3->f_4c)) - 1u;
        g_1066908c = t4;
        if (self->a_68[(int32_t)((uint32_t)t4)].f_0 == 0u)
        {
            eax = (uint32_t)t4 * 0xb0u;
        }
        else
        {
            t5 = self->f_8;
            self->f_1c = 1u;
            t5->f_5d = (uint8_t)1u;
            eax = (uintptr_t)t5;
        }
    L_1024188d:;
        if (((uint8_t)edx) != 0u)
        {
            *out_edx = edx;
            t6 = ((XI_AT(-16) CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*(&g_104e1958.a_0[0].f_3f4)), out_eax, out_edx)), (uint32_t)(*out_eax));
            t7 = (*out_edx);
            if (((uint8_t)t6) == 0u)
            {
                eax = t6;
                edx = t7;
            }
            else
            {
                edx = t7;
                l_8.f_0 = 0u;
                *(&l_8.f_4) = 0u;
                if ((*(&g_104e1958.a_0[0].f_3f4)) != 0)
                {
                    eax = *(&g_104e1958.a_0[0].f_3f4);
                    t8 = ((struct o_100088f0_v37 *)eax)->a_0[1];
                    l_8.f_0 = t8;
                    t9 = ((struct o_100088f0_v37 *)eax)->a_0[2];
                    *(&l_8.f_4) = t9;
                    edx = t9;
                }
                if (g_10669084->a_0[0].f_8 == 0)
                {
                    eax = (uintptr_t)g_10669084;
                }
                else
                {
                    ecx = g_10669084->a_0[0].f_8;
                    l_10 = (uintptr_t)(&l_8);
                    *out_edx = (uintptr_t)(&l_8);
                    t10 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10118c10_1 *)(&l_8));
                    t11 = (*out_edx);
                    if (((uint8_t)t10) == 0u)
                    {
                        eax = t10;
                        edx = t11;
                    }
                    else
                    {
                        l_10 = 0u;
                        l_14 = 8u;
                        t12 = ((uint32_t)((int16_t)self->f_8->f_4c)) - 1u;
                        t13 = (uintptr_t)self->f_8;
                        g_1066908c = t12;
                        *out_eax = t13;
                        *out_edx = (uintptr_t)self->f_0;
                        t14 = self->f_0;
                        t15 = XI_CALL_AT(-12, (uintptr_t)t14->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)8u, (uintptr_t)0u);
                        t16 = (*out_edx);
                        eax = t15;
                        edx = t16;
                    }
                }
            }
        }
    }
L_102418fa:;
    *out_edx = edx;
    return eax;
L_10241889:;
    self->f_32 = (uint8_t)0u;
    goto L_1024188d;
}

#undef CTkInputCtrl_fn_10123a70
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) LobbyMenu_OnDrawCalc((struct o_10241820_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
