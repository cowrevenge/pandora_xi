/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef08a */
#define XI_TYPED
#include "D3DX_format_message_102ef08a.h"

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
uint32_t D3DX_format_message(uint32_t pnx_entry, struct o_n22863 **arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct x_menu_conf1 **t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef098;
        case 2:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef09d;
        case 3:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0a5;
        case 4:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0ac;
        case 5:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0b3;
        case 6:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0bb;
        case 7:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0c4;
        case 8:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0c8;
        case 9:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0d0;
        case 10:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0d6;
        case 11:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0dc;
        case 12:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0de;
        case 13:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef0e2;
        case 14:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef109;
        case 15:
            eax = (uintptr_t)((struct o_102ef08a_9 *)(*out_eax));
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef10e;
        default:
            break;
    }
    if (((int32_t)(*arg1)->f_14) <= 0)
    {
        eax = (uintptr_t)(*arg1);
        edx = (*arg1)->f_14;
        goto L_102ef0a5;
    }
    eax = (uintptr_t)(*arg1);
    edx = (*arg1)->f_14;
E_102ef098:;
    if (((int32_t)edx) > ((int32_t)((struct o_102ef08a_v82 *)eax)->f_74))
    {
        goto L_102ef0a5;
    }
E_102ef09d:;
    ecx = (uintptr_t)((struct o_102ef08a_v84 *)eax)->f_70[(int32_t)edx];
L_102ef0c4:;
E_102ef0c4:;
    if (ecx != 0)
    {
        goto L_102ef0d0;
    }
L_102ef0c8:;
E_102ef0c8:;
    t1 = ((struct o_102ef08a_v86 *)eax)->f_70;
    ((struct o_102ef08a_v86 *)eax)->f_18 = edx;
    ecx = (uintptr_t)t1[0];
L_102ef0d0:;
E_102ef0d0:;
    edx = (edx & 0xffffff00u) | (*((uint8_t *)ecx));
    esi = (uintptr_t)((uint8_t *)ecx);
L_102ef0de:;
E_102ef0de:;
    if (((uint8_t)edx) != 0u)
    {
        goto L_102ef0d6;
    }
L_102ef0e2:;
E_102ef0e2:;
    t4 = ((struct o_102ef08a_v94 *)eax)->f_34;
    t5 = ((struct o_102ef08a_v94 *)eax)->f_30;
    t6 = ((struct o_102ef08a_v94 *)eax)->f_2c;
    t7 = ((struct o_102ef08a_v94 *)eax)->f_28;
    t8 = ((struct o_102ef08a_v94 *)eax)->f_24;
    t9 = ((struct o_102ef08a_v94 *)eax)->f_20;
    t10 = ((struct o_102ef08a_v94 *)eax)->f_1c;
    t11 = ((struct o_102ef08a_v94 *)eax)->f_18;
    *out_eax = (uintptr_t)((struct o_102ef08a_v94 *)eax);
    *out_edx = edx;
    {
        l_24.f_0 = t11;
        l_20.f_0 = t10;
        l_1c.f_0 = t9;
        pnx_callee_eax = (*out_eax);
        t12 = ((uint32_t)fn_10312031(-48, 0x0u, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), arg2, ecx, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg2, ecx));
    }
    t13 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t13;
    return t12;
L_102ef0a5:;
E_102ef0a5:;
    if (((struct o_100d0510_v337 *)eax)->f_78 == 0u)
    {
        goto L_102ef0c8;
    }
    ecx = ((struct o_100d0510_v337 *)eax)->f_78;
E_102ef0ac:;
    if (((int32_t)edx) < ((int32_t)((struct o_102ef08a_v128 *)eax)->f_7c))
    {
        goto L_102ef0c8;
    }
    esi = ((struct o_102ef08a_v128 *)eax)->f_7c;
E_102ef0b3:;
    if (((int32_t)edx) > ((int32_t)((struct o_102ef08a_v131 *)eax)->f_80))
    {
        goto L_102ef0c8;
    }
E_102ef0bb:;
    ecx = (uintptr_t)(*(struct x_menu_conf1 **)(ecx + (intptr_t)(int32_t)(edx * 4u) - ((intptr_t)(int32_t)((uint32_t)esi * 4u))));
    goto L_102ef0c4;
L_102ef0d6:;
E_102ef0d6:;
    if (((uint8_t)edx) == 0x25u)
    {
        esi = (uint32_t)esi + 1u;
        goto L_102ef109;
    }
    esi = (uint32_t)esi + 1u;
E_102ef0dc:;
    edx = (edx & 0xffffff00u) | (*((uint8_t *)esi));
    goto L_102ef0de;
L_102ef109:;
E_102ef109:;
    if ((*((uint8_t *)esi)) != 0x73u)
    {
        goto L_102ef0e2;
    }
E_102ef10e:;
    *out_eax = (uint32_t)eax + 0x18u;
    *out_edx = edx;
    {
        l_8 = (uint32_t)((uint32_t)eax + 0x18u);
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = ((uint32_t)fn_10312031(-20, 0x0u, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), arg2, ecx, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg2, ecx));
    }
    t3 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
}

#undef fn_10312031
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_format_message(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) D3DX_format_message(((a0) == 0x102ef098u ? 1u : (a0) == 0x102ef09du ? 2u : (a0) == 0x102ef0a5u ? 3u : (a0) == 0x102ef0acu ? 4u : (a0) == 0x102ef0b3u ? 5u : (a0) == 0x102ef0bbu ? 6u : (a0) == 0x102ef0c4u ? 7u : (a0) == 0x102ef0c8u ? 8u : (a0) == 0x102ef0d0u ? 9u : (a0) == 0x102ef0d6u ? 10u : (a0) == 0x102ef0dcu ? 11u : (a0) == 0x102ef0deu ? 12u : (a0) == 0x102ef0e2u ? 13u : (a0) == 0x102ef109u ? 14u : (a0) == 0x102ef10eu ? 15u : 0u), (struct o_n22863 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
