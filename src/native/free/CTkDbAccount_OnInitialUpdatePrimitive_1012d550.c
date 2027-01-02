/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d550 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDbAccount_OnInitialUpdatePrimitive_1012d550.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "call_inet_ntoa_100dc3a0.h"

/* not converted yet: CTkDbAccount_CTkDbAccount_InputFildInit */
#ifdef XI_JUDGE32
#include "CTkDbAccount_CTkDbAccount_InputFildInit_1012db00.h"
#ifdef XI_STACK
#define CTkDbAccount_CTkDbAccount_InputFildInit(sp, a0, a1) ((uintptr_t)(uint32_t)(CTkDbAccount_CTkDbAccount_InputFildInit)((struct CTkDbAccount *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CTkDbAccount_CTkDbAccount_InputFildInit(sp, a0, a1) ((uintptr_t)(uint32_t)(CTkDbAccount_CTkDbAccount_InputFildInit)((struct CTkDbAccount *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CTkDbAccount_CTkDbAccount_InputFildInit(uintptr_t, uintptr_t);
#define CTkDbAccount_CTkDbAccount_InputFildInit(sp, ...) (CTkDbAccount_CTkDbAccount_InputFildInit)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t CTkDbAccount_OnInitialUpdatePrimitive(struct o_1012d550_0 *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_1012d550_v9 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_1012d550_v9 *t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    struct o_1012d550_v9 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    struct o_1012d550_v9 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100da750_v752 *t9;
    self->a_0[0].f_14_1 = (uint8_t)0u;
    self->a_0[0].f_15_1 = (uint8_t)0u;
    if (g_104df770 == 0)
    {
        eax = g_104df770;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t16 = ((struct o_1012d550_v9 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        if (t16 == 0)
        {
            ecx = t17;
            edx = t18;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t16;
            edx = t18;
            *out_eax = (uintptr_t)((struct o_1012d550_v9 *)eax);
            *out_edx = (uint32_t)edx;
            t19 = (XI_AT(-44) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_1012d550_v9 *)eax), (uintptr_t)c_1012d440, (uintptr_t)(&g_103d3c84), 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
            t20 = (*out_ecx);
            t21 = (uint32_t)(*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        }
        self->f_138 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t22 = ((struct o_1012d550_v9 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t23 = (*out_ecx);
        t24 = (uint32_t)(*out_edx);
        if (t22 == 0)
        {
            ecx = t23;
            edx = t24;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t22;
            edx = t24;
            *out_eax = (uintptr_t)((struct o_1012d550_v9 *)eax);
            *out_edx = (uint32_t)edx;
            t25 = (XI_AT(-44) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_1012d550_v9 *)eax), (uintptr_t)c_1012d440, (uintptr_t)(&g_1036f660), 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
            t26 = (*out_ecx);
            t27 = (uint32_t)(*out_edx);
            eax = t25;
            ecx = t26;
            edx = t27;
        }
        self->f_13c = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t28 = ((struct o_1012d550_v9 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t29 = (*out_ecx);
        t30 = (uint32_t)(*out_edx);
        if (t28 == 0)
        {
            ecx = t29;
            edx = t30;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t28;
            edx = t30;
            *out_eax = (uintptr_t)((struct o_1012d550_v9 *)eax);
            *out_edx = (uint32_t)edx;
            t31 = (XI_AT(-44) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_1012d550_v9 *)eax), (uintptr_t)c_1012d440, (uintptr_t)(&g_1036f650), 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
            t32 = (*out_ecx);
            t33 = (uint32_t)(*out_edx);
            eax = t31;
            ecx = t32;
            edx = t33;
        }
        self->f_140 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t34 = ((struct o_1012d550_v9 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t35 = (*out_ecx);
        t36 = (*out_edx);
        if (t34 == 0)
        {
            ecx = t35;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t34;
            edx = t36;
            *out_eax = (uintptr_t)((struct o_1012d550_v9 *)eax);
            t37 = (XI_AT(-44) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_1012d550_v9 *)eax), (uintptr_t)c_1012d440, (uintptr_t)(&g_1036f648), 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
            t38 = (*out_ecx);
            eax = t37;
            ecx = t38;
        }
        self->f_144 = eax;
        eax = (uintptr_t)(&g_103d3c84);
    L_1012d715:;
        t39 = *((uint8_t *)eax);
        *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 22) = (uint8_t)((uint8_t)t39);
        if (((uint8_t)t39) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t39;
            goto L_1012d715;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | t39;
        eax = (uintptr_t)(&g_1036f660);
    L_1012d729:;
        t40 = *((uint8_t *)eax);
        *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_1036f660) + 54) = (uint8_t)((uint8_t)t40);
        if (((uint8_t)t40) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = (((uint32_t)ecx) & 0xffffff00u) | t40;
            goto L_1012d729;
        }
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t40;
        eax = (uintptr_t)(&g_1036f650);
    L_1012d73d:;
        t41 = *((uint8_t *)eax);
        *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_1036f650) + 86) = (uint8_t)((uint8_t)t41);
        if (((uint8_t)t41) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = (((uint32_t)ecx) & 0xffffff00u) | t41;
            goto L_1012d73d;
        }
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t41;
        eax = (uintptr_t)(((unsigned char *)&self->a_0[0].f_74_4 + 2));
        edx = (uint32_t)(((uintptr_t)(((unsigned char *)&self->a_0[0].f_54_4 + 2)) - (uintptr_t)(&g_1036f650)) / XI_BY(1, 296) * XI_BY(1, 148));
        loc_c = (uintptr_t)(&g_1036f648);
        loc_10 = (uintptr_t)(&g_1034f7e0);
    }
    else
    {
        eax = g_104df770;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t1 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            t3 = g_104df770 + 0x14u;
            *out_eax = eax;
            t4 = (XI_AT(-44) XiTextInputContext_ctor((struct o_101c5be0_0 *)eax, (uintptr_t)c_1012d440, t3, 0x14au, 0xfu, 0x114u, 7u, 0x78u, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
            eax = t4;
        }
        self->f_138 = eax;
        ecx = g_104df770 + 0x14u;
        edx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_14_4 + 2));
    L_1012d5b7:;
        t5 = *((uint8_t *)ecx);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t5);
        if (((uint8_t)t5) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t5;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_1012d5b7;
        }
        eax = g_104df770;
        ecx = g_104df770 + 0xc8u;
        edx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_34_4 + 2));
    L_1012d5cf:;
        t6 = *((uint8_t *)ecx);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t6);
        if (((uint8_t)t6) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t6;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_1012d5cf;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | t6;
        t7 = ((struct o_100e19a0_v0 *)g_104df770)->f_8;
        *out_eax = (uint32_t)eax;
        t8 = g_104df770;
        t9 = ((struct o_100da750_v752 *)call_inet_ntoa(0u, t7));
        t10 = (*out_ecx);
        eax = (uintptr_t)t9;
        ecx = t10;
        edx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_54_4 + 2));
    L_1012d5ee:;
        t11 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t11);
        if (((uint8_t)t11) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t11;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_1012d5ee;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | t11;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        t12 = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_10_2;
        *out_eax = g_104df770;
        t13 = g_104df770;
        t14 = XI_CALL_AT(-8, (uintptr_t)g_10329480, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 1u, (uintptr_t)t12);
        t15 = (*out_ecx);
        eax = (uint16_t)t14;
        ecx = t15;
        edx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_74_4 + 2));
        loc_c = (uint16_t)t14;
        loc_10 = (uintptr_t)(&g_10352ff0);
    }
    *out_ecx = ecx;
    {
        l_c.f_0 = loc_c;
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(((unsigned char *)&self->a_0[0].f_74_4 + 2)), loc_10, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((unsigned char *)&self->a_0[0].f_74_4 + 2)), loc_10));
    }
    t42 = (uint32_t)(*out_ecx);
    eax = (uintptr_t)(&g_103d3c84);
    ecx = t42;
L_1012d76a:;
    t43 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 150) = (uint8_t)((uint8_t)t43);
    if (((uint8_t)t43) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t43;
        goto L_1012d76a;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t43;
    eax = (uintptr_t)(&g_103d3c84);
L_1012d781:;
    t44 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 182) = (uint8_t)((uint8_t)t44);
    if (((uint8_t)t44) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t44;
        goto L_1012d781;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t44;
    eax = (uintptr_t)(&g_103d3c84);
L_1012d798:;
    t45 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 214) = (uint8_t)((uint8_t)t45);
    if (((uint8_t)t45) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t45;
        goto L_1012d798;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t45;
    eax = (uintptr_t)(&g_103d3c84);
L_1012d7af:;
    t46 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 246) = (uint8_t)((uint8_t)t46);
    if (((uint8_t)t46) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t46;
        goto L_1012d7af;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (uint32_t)(((uintptr_t)(((unsigned char *)&self->a_0[1].f_60_4 + 2)) - (uintptr_t)(&g_103d3c84)) / XI_BY(1, 296) * XI_BY(1, 148));
    edi = 0u;
L_1012d7bb:;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t47 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)(*(struct o_101a6580_v37 **)((unsigned char *)self + XI_BY(0x8, 0x10))), edi + 1u, 0u, (*out_edx), out_edx));
    t48 = (*out_edx);
    if (((int32_t)(edi + 1u)) < 9)
    {
        eax = t47;
        edx = t48;
        edi = edi + 1u;
        goto L_1012d7bb;
    }
    t49 = (uint32_t)((int16_t)(*(struct o_101a6580_v37 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
    *out_eax = t49;
    *out_edx = (uintptr_t)(*(struct o_101a6580_v37 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t50 = (uintptr_t)(*(struct o_101a6580_v37 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t51 = ((uint32_t)CTkDbAccount_CTkDbAccount_InputFildInit(-16, (uintptr_t)self, t49));
    t52 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t52;
    return t51;
}

#undef CTkDbAccount_CTkDbAccount_InputFildInit
#undef fn_10312031
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDbAccount_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CTkDbAccount_OnInitialUpdatePrimitive((struct o_1012d550_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
