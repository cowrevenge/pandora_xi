/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eac90 */
#define XI_TYPED
#include "menu_album_OnKeyDown_101eac90.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkDiary_ctor_101cc9c0.h"
#include "menu_album_OnKeyDown_inner_step_101ea9b0.h"

/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
uintptr_t menu_album_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    struct x_YkDiary *t20;
    uintptr_t t21;
    uint32_t t22;
    struct x_YkDiary *t23;
    uintptr_t t24;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101ea9e0;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ea9ee;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ea9f5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ea9fe;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eaa07;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eaa10;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eaa21;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eaa2f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eaa31;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eaa36;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eaa48;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eaa51;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eaa5a;
        case 14:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaa80;
        case 15:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaa8b;
        case 16:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaa92;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaa9b;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaaa3;
        case 19:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaaad;
        case 20:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaab5;
        case 21:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaabf;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaac6;
        case 23:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaaf0;
        case 24:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eaafb;
        case 25:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eab02;
        case 26:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eab0b;
        case 27:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eab13;
        case 28:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eab1d;
        case 29:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eab25;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eab2c;
        case 31:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eab42;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eab49;
        case 33:
            eax = (*out_eax);
            self = (*out_ecx);
            in_esi = machine_esi;
            goto E_101eac99;
        case 34:
            eax = (*out_eax);
            self = (*out_ecx);
            in_esi = machine_esi;
            goto E_101eac9c;
        case 35:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eac9f;
        case 36:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eacb4;
        case 37:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101eacc9;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = machine_esi;
            goto E_101eacde;
        default:
            break;
    }
E_101eac90:;
    if (((uint32_t)((int16_t)((struct o_101eac90_1 *)self)->f_14)) == 0u)
    {
        goto L_101eacc9;
    }
    eax = (uint32_t)((int16_t)((struct o_101eac90_1 *)self)->f_14);
E_101eac99:;
    if (eax == 1u)
    {
        goto L_101eacb4;
    }
    eax = (uint32_t)eax - 1u;
E_101eac9c:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101eacde;
    }
E_101eac9f:;
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = t1;
    arg_0x4 = t2;
    edx = t2;
E_101eaaf0:;
    if ((((uint32_t)((int16_t)arg_0x4)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 1u;
        goto L_101eab49;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 1u;
E_101eaafb:;
    switch ((uint32_t)eax)
    {
        case 1:
            ;
        case 3:
            goto L_101eab02;
        case 0:
            ;
        case 2:
            goto L_101eab13;
        case 4:
            goto L_101eab25;
        case 5:
            goto L_101eab42;
        default:
            XI_TRAP(0x1eaafbu, "switch");
    }
    return 0;
L_101ea9e0:;
E_101ea9e0:;
    if ((((uint32_t)((int16_t)arg_0x4)) - 1u) > 4u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 1u;
        goto L_101eaa5a;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 1u;
E_101ea9ee:;
    switch ((uint32_t)eax)
    {
        case 1:
            ;
        case 3:
            goto L_101ea9f5;
        case 0:
            ;
        case 2:
            goto L_101eaa07;
        case 4:
            goto L_101eaa51;
        default:
            XI_TRAP(0x1ea9eeu, "switch");
    }
    return 0;
L_101ea9f5:;
E_101ea9f5:;
    if (((int16_t)((struct o_101eac90_1 *)self)->f_1a) <= 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_1a;
        goto L_101eaa5a;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_1a;
E_101ea9fe:;
    ((struct o_101eac90_1 *)self)->f_1a = (uint16_t)((uint16_t)((uint32_t)eax - 1u));
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)((uint32_t)eax - 1u);
L_101eaa07:;
E_101eaa07:;
    if ((*(&g_10662e98.f_d0)) != 0)
    {
        eax = (uintptr_t)(*(&g_10662e98.f_d0));
        ecx = self;
    }
    else
    {
        eax = (uintptr_t)(*(&g_10662e98.f_d0));
    E_101eaa10:;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = edx;
        t20 = ((struct x_YkDiary *)(XI_AT(-12) Mem_AllocDefault(0x3f4u, edx, out_ecx, out_edx)));
        t21 = (*out_ecx);
        t22 = (uint32_t)(*out_edx);
        if (t20 == 0)
        {
            ecx = t21;
        E_101eaa2f:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t20;
            edx = t22;
        E_101eaa21:;
            *out_eax = (uintptr_t)((struct x_YkDiary *)eax);
            t23 = ((XI_AT(-12) YkDiary_ctor((struct o_101cc9c0_0 *)((struct x_YkDiary *)eax), (uintptr_t)(&g_1037d7a0), 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct x_YkDiary *)(*out_eax)));
            t24 = (*out_ecx);
            eax = (uintptr_t)t23;
            ecx = t24;
        }
    E_101eaa31:;
        *(&g_10662e98.f_d0) = ((struct x_YkDiary *)eax);
    }
E_101eaa36:;
    if (((int16_t)((struct o_101eac90_1 *)self)->f_1a) >= ((int32_t)(((struct o_101cc830_0 *)eax)->f_39c - 1u)))
    {
        eax = ((struct o_101cc830_0 *)eax)->f_39c - 1u;
        edx = (uint32_t)((int16_t)((struct o_101eac90_1 *)self)->f_1a);
        goto L_101eaa5a;
    }
    eax = ((struct o_101cc830_0 *)eax)->f_39c - 1u;
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_1a;
    edx = (uint32_t)((int16_t)((struct o_101eac90_1 *)self)->f_1a);
E_101eaa48:;
    ((struct o_101eac90_1 *)self)->f_1a = (uint16_t)((uint16_t)((uint32_t)ecx + 1u));
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return eax;
L_101eaa51:;
E_101eaa51:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = (menu_album_OnKeyDown_inner_step((struct o_101ea9b0_0 *)self, 1u, out_eax, out_edx), (*out_eax));
    t19 = (uint32_t)(*out_edx);
    eax = t18;
    edx = t19;
L_101eaa5a:;
E_101eaa5a:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101eaa80:;
E_101eaa80:;
    if ((((uint32_t)((int16_t)arg_0x4)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 1u;
        goto L_101eaac6;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 1u;
E_101eaa8b:;
    switch ((uint32_t)eax)
    {
        case 1:
            ;
        case 3:
            goto L_101eaa92;
        case 0:
            ;
        case 2:
            goto L_101eaaa3;
        case 4:
            goto L_101eaab5;
        case 5:
            goto L_101eaabf;
        default:
            XI_TRAP(0x1eaa8bu, "switch");
    }
    return 0;
L_101eaa92:;
E_101eaa92:;
    if (((int16_t)((struct o_101eac90_1 *)self)->f_18) <= 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_18;
        goto L_101eaac6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_18;
E_101eaa9b:;
    ((struct o_101eac90_1 *)self)->f_18 = (uint16_t)((uint16_t)((uint32_t)eax - 1u));
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)((uint32_t)eax - 1u);
L_101eaaa3:;
E_101eaaa3:;
    if (((int16_t)((struct o_101eac90_1 *)self)->f_1a) >= 5)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_1a;
        goto L_101eaac6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_1a;
E_101eaaad:;
    ((struct o_101eac90_1 *)self)->f_1a = (uint16_t)((uint16_t)((uint32_t)eax + 1u));
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)((uint32_t)eax + 1u);
L_101eaab5:;
E_101eaab5:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t13 = (menu_album_OnKeyDown_inner_step((struct o_101ea9b0_0 *)self, 2u, out_eax, out_edx), (*out_eax));
    t14 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return t13;
L_101eaabf:;
E_101eaabf:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t11 = (menu_album_OnKeyDown_inner_step((struct o_101ea9b0_0 *)self, 0u, out_eax, out_edx), (*out_eax));
    t12 = (uint32_t)(*out_edx);
    eax = t11;
    edx = t12;
L_101eaac6:;
E_101eaac6:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return eax;
L_101eab02:;
E_101eab02:;
    if (((int16_t)((struct o_101eac90_1 *)self)->f_16) <= 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_16;
        goto L_101eab49;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_16;
E_101eab0b:;
    ((struct o_101eac90_1 *)self)->f_16 = (uint16_t)((uint16_t)((uint32_t)eax - 1u));
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)((uint32_t)eax - 1u);
L_101eab13:;
E_101eab13:;
    if (((int16_t)((struct o_101eac90_1 *)self)->f_16) >= 5)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_16;
        goto L_101eab49;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eac90_1 *)self)->f_16;
E_101eab1d:;
    ((struct o_101eac90_1 *)self)->f_16 = (uint16_t)((uint16_t)((uint32_t)eax + 1u));
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)((uint32_t)eax + 1u);
L_101eab25:;
E_101eab25:;
    if (((struct o_101eac90_1 *)self)->f_16 != 0u)
    {
        goto L_101eab49;
    }
E_101eab2c:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t6 = CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10381f80), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10381f80), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10381f80), 1u, 0u);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
L_101eab42:;
E_101eab42:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = (menu_album_OnKeyDown_inner_step((struct o_101ea9b0_0 *)self, 1u, out_eax, out_edx), (*out_eax));
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
L_101eab49:;
E_101eab49:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return eax;
L_101eacb4:;
E_101eacb4:;
    t8 = arg_0x8;
    t9 = arg_0x4;
    arg_0x8 = t8;
    arg_0x4 = t9;
    edx = t9;
    goto L_101eaa80;
L_101eacc9:;
E_101eacc9:;
    t15 = arg_0x8;
    t16 = arg_0x4;
    arg_0x8 = t15;
    arg_0x4 = t16;
    edx = t16;
    goto L_101ea9e0;
L_101eacde:;
E_101eacde:;
    *out_esi = in_esi;
    return eax;
}

#undef CTkMenuMng_CreateDrawMenu
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_album_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_album_OnKeyDown(((a0) == 0x101ea9e0u ? 1u : (a0) == 0x101ea9eeu ? 2u : (a0) == 0x101ea9f5u ? 3u : (a0) == 0x101ea9feu ? 4u : (a0) == 0x101eaa07u ? 5u : (a0) == 0x101eaa10u ? 6u : (a0) == 0x101eaa21u ? 7u : (a0) == 0x101eaa2fu ? 8u : (a0) == 0x101eaa31u ? 9u : (a0) == 0x101eaa36u ? 10u : (a0) == 0x101eaa48u ? 11u : (a0) == 0x101eaa51u ? 12u : (a0) == 0x101eaa5au ? 13u : (a0) == 0x101eaa80u ? 14u : (a0) == 0x101eaa8bu ? 15u : (a0) == 0x101eaa92u ? 16u : (a0) == 0x101eaa9bu ? 17u : (a0) == 0x101eaaa3u ? 18u : (a0) == 0x101eaaadu ? 19u : (a0) == 0x101eaab5u ? 20u : (a0) == 0x101eaabfu ? 21u : (a0) == 0x101eaac6u ? 22u : (a0) == 0x101eaaf0u ? 23u : (a0) == 0x101eaafbu ? 24u : (a0) == 0x101eab02u ? 25u : (a0) == 0x101eab0bu ? 26u : (a0) == 0x101eab13u ? 27u : (a0) == 0x101eab1du ? 28u : (a0) == 0x101eab25u ? 29u : (a0) == 0x101eab2cu ? 30u : (a0) == 0x101eab42u ? 31u : (a0) == 0x101eab49u ? 32u : (a0) == 0x101eac99u ? 33u : (a0) == 0x101eac9cu ? 34u : (a0) == 0x101eac9fu ? 35u : (a0) == 0x101eacb4u ? 36u : (a0) == 0x101eacc9u ? 37u : (a0) == 0x101eacdeu ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
