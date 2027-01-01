/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a46f0 */
#define XI_TYPED
#include "game_in_file_sqmoStreamChannel_a_102a46f0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "sqmoUtilOpenFile_1027d920.h"
#include "sqmoUtilReadFromFile_1027d6e0.h"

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
/* not converted yet: free_lseek_1031f0f0 */
#ifdef XI_JUDGE32
#include "free_lseek_1031f0f0_1031f0f0.h"
#ifdef XI_STACK
#define free_lseek_1031f0f0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_lseek_1031f0f0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define free_lseek_1031f0f0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(free_lseek_1031f0f0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t free_lseek_1031f0f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_lseek_1031f0f0(sp, ...) (free_lseek_1031f0f0)(__VA_ARGS__)
#endif
uintptr_t game_in_file_sqmoStreamChannel_a(void *self, struct o_10002780_0 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10010020_4 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10010020_4 l_38;
    uintptr_t l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    uintptr_t l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10002760_0 a_8;
    a_8.f_0 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_102a45d0_v194 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_102a46f0_v18 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = 0u;
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = (uintptr_t)g_109a2858;
    t2 = g_109a2858->f_3c;
    t3 = (XI_AT(-28) sqmoUtilOpenFile(self, (uintptr_t *)arg1, arg2, 0u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) >= 0)
    {
        edi = (uintptr_t)t2;
        goto L_102a473b;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    l_10.f_0 = 0x243u;
    l_14.f_0 = (uintptr_t)(&g_103bd8d4);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bd8d4);
        t6 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_1c.f_0 = arg2;
    l_20.f_0 = (uintptr_t)(&g_103bdb7c);
    {
        l_1c.f_0 = arg2;
        sq_debug_printf(-36, (uintptr_t)(&g_103bdb7c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdb7c));
    }
    return 0u;
L_102a473b:;
    l_10.f_0 = 1u;
    l_14.f_0 = 4u;
    l_18.f_0 = (uintptr_t)(&a_8);
    l_1c.f_0 = arg1->f_0;
    *out_ecx = (uintptr_t)(&a_8);
    *out_edx = arg1->f_0;
    t9 = arg1->f_0;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-32) sqmoUtilReadFromFile(0u, 1u, t9, (uintptr_t)(&a_8), 4u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)arg2) >= 0)
    {
        ecx = t10;
        edx = t11;
        goto L_102a477e;
    }
    ecx = t10;
    edx = t11;
    l_10.f_0 = 0x248u;
    l_14.f_0 = (uintptr_t)(&g_103bd8d4);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = arg2;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bd8d4);
        t12 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&g_103bb614);
    {
        l_18.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-32, (uintptr_t)(&g_103bb614), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb614));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return 0u;
L_102a477e:;
    if (edi == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t15 = ((XI_AT(-16) SqmoFrameChannel_Create(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102a45d0_v194 *)pnx_callee_eax));
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
        edi = (uintptr_t)t15;
    }
    l_10.f_0 = 1u;
    l_14.f_0 = 0x50u;
    l_18.f_0 = arg1->f_0;
    t18 = arg1->f_0;
    ((uint32_t)free_lseek_1031f0f0(-28, (*out_ecx), t18, 0x50u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    l_1c.f_0 = 1u;
    l_20.f_0 = 4u;
    l_24 = (uintptr_t)(&((struct o_102a46f0_v96 *)edi)->a_20[0]);
    l_28.f_0 = arg1->f_0;
    *out_ecx = (uintptr_t)(&((struct o_102a46f0_v96 *)edi)->a_20[0]);
    *out_edx = arg1->f_0;
    t19 = arg1->f_0;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = 0x50u;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-44) sqmoUtilReadFromFile(0u, 1u, t19, (uintptr_t)(&((struct o_102a46f0_v96 *)edi)->a_20[0]), 4u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_2c.f_0 = 1u;
    l_30.f_0 = 4u;
    l_34 = (uintptr_t)(&((struct o_102a46f0_v96 *)edi)->f_1c);
    l_38.f_0 = arg1->f_0;
    *out_edx = t21;
    t22 = arg1->f_0;
    {
        l_28.f_0 = l_28.f_0;
        l_24 = l_24;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-60) sqmoUtilReadFromFile(0u, 1u, t22, (uintptr_t)(&((struct o_102a46f0_v96 *)edi)->f_1c), 4u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_edx);
    l_3c.f_0 = 0x253u;
    l_40.f_0 = (uintptr_t)(&g_103bd8d4);
    l_44.f_0 = 4u;
    t24 = ((struct o_102a46f0_v96 *)edi)->f_1c;
    l_48.f_0 = t24;
    *out_ecx = t24;
    {
        l_38.f_0 = l_38.f_0;
        pnx_callee_eax = (*out_eax);
        t25 = ((XI_AT(-76) SqMem_AllocZeroed(t24, 4u, (uintptr_t)(&g_103bd8d4), 0x253u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = ((struct o_102a46f0_v96 *)edi)->f_1c;
    ((struct o_102a46f0_v96 *)edi)->f_34 = t25;
    l_4c.f_0 = t27;
    l_50.f_0 = 4u;
    l_54.f_0 = t25;
    l_58.f_0 = arg1->f_0;
    {
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = 4u;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) sqmoUtilReadFromFile(0u, t27, arg1->f_0, t25, 4u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_10.f_0 = 1u;
    l_14.f_0 = 4u;
    l_18.f_0 = (uintptr_t)(&((struct o_102a46f0_v96 *)edi)->a_20[1]);
    l_1c.f_0 = arg1->f_0;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-32) sqmoUtilReadFromFile(0u, 1u, arg1->f_0, (uintptr_t)(&((struct o_102a46f0_v96 *)edi)->a_20[1]), 4u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return (uintptr_t)((struct o_102a46f0_v96 *)edi);
}

#undef sq_debug_printf
#undef free_lseek_1031f0f0
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoStreamChannel_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) game_in_file_sqmoStreamChannel_a((void *)(uintptr_t)(a0), (struct o_10002780_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
