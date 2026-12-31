/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3f10 */
#define XI_TYPED
#include "sqmoStreamCmpntChannelPrint_102a3f10.h"
#include "sq_debug_print_indent_1028a0d0.h"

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
/* not converted yet: sqmoStreamArrayChannelPrint */
#ifdef XI_JUDGE32
#include "sqmoStreamArrayChannelPrint_102a4130.h"
#ifdef XI_STACK
#define sqmoStreamArrayChannelPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (sqmoStreamArrayChannelPrint)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define sqmoStreamArrayChannelPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (sqmoStreamArrayChannelPrint)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void sqmoStreamArrayChannelPrint(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmoStreamArrayChannelPrint(sp, ...) (sqmoStreamArrayChannelPrint)(__VA_ARGS__)
#endif
void sqmoStreamCmpntChannelPrint(uint32_t pnx_entry, void *self, struct o_102a3f10_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_n18639 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_38;
    uint32_t l_2c;
    uint32_t l_20;
    struct o_n18639 l_14;
    uint32_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d34;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    double loc_14_d;
    uint32_t loc_20;
    uint32_t loc_2c;
    uint32_t loc_38;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_102a3f10_v348 *t55;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f20;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f2f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f3f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f45;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f52;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f58;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f66;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f6c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f7a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f80;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f8e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3f94;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14_d = l_14.f_0_8;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3fa7;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14_d = l_14.f_0_8;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3fad;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14_d = l_14.f_0_8;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3fbb;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14_d = l_14.f_0_8;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3fc1;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14_d = l_14.f_0_8;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3fd0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14_d = l_14.f_0_8;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3fd5;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3fe0;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3fe6;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3ff4;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a3ffc;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a4008;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_38 = l_38;
            loc_2c = l_2c;
            loc_20 = l_20;
            loc_14 = l_14.f_0_4;
            loc_10 = *((uint32_t *)((unsigned char *)&l_14.f_0_8 + 4));
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_102a400b;
        default:
            break;
    }
E_102a3f10:;
    *out_eax = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a3f20:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = sq_debug_printf(-28, (uintptr_t)(&g_103bda4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda4c));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102a3f2f:;
    if (((int32_t)arg2) >= 1)
    {
    E_102a3f3f:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_102a3f45:;
        *out_ebx = arg2;
        *out_eax = arg1->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = arg1->f_0;
        t10 = sq_debug_printf(-28, (uintptr_t)(&g_103bda40), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda40));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_14 = t9;
    E_102a3f52:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_102a3f58:;
        t15 = arg1->f_c;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        t16 = sq_debug_printf(-40, (uintptr_t)(&g_103bda30), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda30));
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
        loc_20 = t15;
    E_102a3f66:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t19 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
    E_102a3f6c:;
        t21 = arg1->f_10;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        t22 = sq_debug_printf(-52, (uintptr_t)(&g_103bda20), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda20));
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
        loc_2c = t21;
    E_102a3f7a:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    E_102a3f80:;
        t27 = arg1->f_1c;
        *out_ebx = arg2;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        t28 = sq_debug_printf(-64, (uintptr_t)(&g_103bda10), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda10));
        t29 = ((void *)(*out_ecx));
        t30 = (*out_edx);
        eax = t28;
        ecx = (uintptr_t)t29;
        edx = t30;
        loc_38 = t27;
    E_102a3f8e:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t31 = ((XI_AT(-68) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
    E_102a3f94:;
        d34 = (double)arg1->f_20;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t35 = sq_debug_printf(-28, (uintptr_t)(&g_103bda00), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bda00));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
        loc_14_d = d34;
    E_102a3fa7:;
        *out_eax = eax;
        *out_edx = edx;
        t38 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    E_102a3fad:;
        t40 = arg1->f_24;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t40;
        *out_edx = edx;
        t41 = sq_debug_printf(-40, (uintptr_t)(((struct o_103bd9f0 *)&g_103bd9e0.f_10)), out_eax, out_ecx, out_edx, (uintptr_t)(((struct o_103bd9f0 *)&g_103bd9e0.f_10)));
        t42 = ((void *)(*out_ecx));
        t43 = (*out_edx);
        eax = t41;
        ecx = (uintptr_t)t42;
        edx = t43;
        loc_20 = t40;
    E_102a3fbb:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t44 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
    E_102a3fc1:;
        if (arg1->f_28 != 0u)
        {
            eax = (uintptr_t)(((struct o_103bd9e8 *)&g_103bd9e0.a_0[0].f_8));
        }
        else
        {
        E_102a3fd0:;
            eax = (uintptr_t)(&g_103bd9e0);
        }
    E_102a3fd5:;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t47 = sq_debug_printf(-24, (uintptr_t)(&g_103bd9d0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd9d0));
        t48 = ((void *)(*out_ecx));
        t49 = (*out_edx);
        ecx = (uintptr_t)t48;
        edx = t49;
        loc_10 = eax;
        eax = t47;
    E_102a3fe0:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t50 = ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t51 = (*out_ecx);
        eax = t50;
        ecx = t51;
    E_102a3fe6:;
        t52 = (uintptr_t)arg1->f_2c;
        *out_ebx = arg2;
        *out_ecx = ecx;
        *out_edx = t52;
        sq_debug_printf(-36, (uintptr_t)(&g_103bd9c4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd9c4));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        ecx = t53;
        edx = t54;
    E_102a3ff4:;
        if (((int32_t)arg2) >= 2)
        {
        E_102a3ffc:;
            t55 = arg1->f_2c;
            (sqmoStreamArrayChannelPrint(-28, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t55, arg2, (uint32_t)arg3 + 2u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
        E_102a4008:;
        }
    }
E_102a400b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef sqmoStreamArrayChannelPrint
#undef l_14
#undef l_20
#undef l_2c
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoStreamCmpntChannelPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) sqmoStreamCmpntChannelPrint(((a0) == 0x102a3f20u ? 1u : (a0) == 0x102a3f2fu ? 2u : (a0) == 0x102a3f3fu ? 3u : (a0) == 0x102a3f45u ? 4u : (a0) == 0x102a3f52u ? 5u : (a0) == 0x102a3f58u ? 6u : (a0) == 0x102a3f66u ? 7u : (a0) == 0x102a3f6cu ? 8u : (a0) == 0x102a3f7au ? 9u : (a0) == 0x102a3f80u ? 10u : (a0) == 0x102a3f8eu ? 11u : (a0) == 0x102a3f94u ? 12u : (a0) == 0x102a3fa7u ? 13u : (a0) == 0x102a3fadu ? 14u : (a0) == 0x102a3fbbu ? 15u : (a0) == 0x102a3fc1u ? 16u : (a0) == 0x102a3fd0u ? 17u : (a0) == 0x102a3fd5u ? 18u : (a0) == 0x102a3fe0u ? 19u : (a0) == 0x102a3fe6u ? 20u : (a0) == 0x102a3ff4u ? 21u : (a0) == 0x102a3ffcu ? 22u : (a0) == 0x102a4008u ? 23u : (a0) == 0x102a400bu ? 24u : 0u), (void *)(uintptr_t)(a1), (struct o_102a3f10_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
