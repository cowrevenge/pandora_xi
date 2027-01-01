/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8960 */
#define XI_TYPED
#include "game_in_file_sqimImageSGI_a_102a8960.h"
#include "fn_10311f70_10311f70.h"
#include "game_do_fread_10298a60.h"
#include "game_in_file_sqimImageSGI_a_inner_step_102a8b00.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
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
uintptr_t game_in_file_sqimImageSGI_a(void *self, struct o_102a8960_1 *arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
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
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_10001e70_v187 *t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    struct o_10001e70_v187 *t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_10001e70_v187 *t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100de9a0_0 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t5;
    struct o_10001e70_v187 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((arg2->f_2 & 0xff00u) != 0x100u)
    {
        edi = arg2->f_a_2;
        ecx = (uintptr_t)self;
        edx = arg2->f_8_2;
        edi = (((uint32_t)edi) * arg2->f_8_2) * arg2->f_6;
    }
    else
    {
        edi = arg2->f_a_2;
        t1 = (((uint32_t)edi) * arg2->f_8_2) * 4u;
        *out_ecx = arg2->f_8_2;
        *out_edx = in_edx;
        t2 = arg2->f_8_2;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t3 = ((struct o_10001e70_v187 *)sqMemPoolAlloc(-28, 0x0u, 0xa8u, 1u, t1, (uintptr_t)(&g_103be560), in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        arg2->f_20 = t3;
        *out_edx = t5;
        {
            l_18.f_0 = 1u;
            l_14.f_0 = t1;
            l_10.f_0 = (uintptr_t)(&g_103be560);
            l_c.f_0 = 0xa8u;
            l_8.f_0 = in_edi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t6 = ((struct o_10001e70_v187 *)sqMemPoolAlloc(-44, 0x0u, 0xa9u, 1u, t1, (uintptr_t)(&g_103be560), in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (uint32_t)(*out_edx);
        t8 = (uintptr_t)arg2->f_20;
        arg2->f_24 = t6;
        if (t8 == 0)
        {
            eax = (uintptr_t)t6;
            ecx = t8;
            edx = t7;
            edi = t1;
            goto L_102a89c4;
        }
        eax = (uintptr_t)t6;
        ecx = t8;
        edx = t7;
        edi = t1;
        if (eax != 0)
        {
            goto L_102a89e5;
        }
    L_102a89c4:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            l_10.f_0 = (uintptr_t)(&g_103be560);
            t9 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_ecx = t10;
        {
            l_14.f_0 = (uintptr_t)(&g_103b379c);
            sq_debug_printf(-28, (uintptr_t)(&g_103be550), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be550));
        }
        t12 = (*out_ecx);
        ecx = t12;
    L_102a89e5:;
        t13 = (uintptr_t)arg2->f_c;
        t14 = (uintptr_t)arg2->f_20;
        {
            l_8.f_0 = in_edi;
            (XI_AT(-28) game_do_fread(t13, t14, 1u, edi, (*out_eax), (*out_edi), reg_esi, out_ecx, out_edx));
        }
        t15 = (uintptr_t)arg2->f_c;
        t16 = (uintptr_t)arg2->f_24;
        *out_ecx = t15;
        *out_edx = t16;
        {
            l_18.f_0 = t14;
            (XI_AT(-44) game_do_fread(t15, t16, 1u, edi, (*out_eax), (*out_edi), reg_esi, out_ecx, out_edx));
        }
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        if (arg2->f_10 != 0u)
        {
            ecx = t17;
            edx = t18;
            t19 = arg2->f_20;
            *out_eax = (uintptr_t)t19;
            *out_edx = (uint32_t)edx;
            game_in_file_sqimImageSGI_a_inner_step(t19, (uint32_t)edi >> 2u);
            t20 = 0u;
            t21 = (uint32_t)(*out_edx);
            t22 = arg2->f_24;
            game_in_file_sqimImageSGI_a_inner_step(t22, (uint32_t)edi >> 2u);
        }
        t23 = ((uint32_t)edi * 2u) + 0x200u;
        t24 = arg2->f_a_2;
        t25 = arg2->f_8_2;
        arg2->f_1c = t23;
        if (((int32_t)(t24 * t25)) <= 0)
        {
            ecx = t25;
            edx = t23;
            edi = 0u;
        }
        else
        {
            eax = t24 * t25;
            ecx = (uintptr_t)arg2->f_24;
            edi = 0u;
        L_102a8a4f:;
            if (((uint32_t)eax) != 1u)
            {
                eax = ((uint32_t)eax) - 1u;
                edi = ((uint32_t)edi) + (*((uint32_t *)ecx));
                ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                goto L_102a8a4f;
            }
            edx = *((uint32_t *)ecx);
            edi = ((uint32_t)edi) + (*((uint32_t *)ecx));
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        }
    }
    arg2->f_14 = edi;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = ((uint32_t)sqMemPoolAlloc(-28, 0x0u, 0xbfu, 1u, edi, (uintptr_t)(&g_103be560), in_df, reg_ebp, reg_ebx, (*out_edi), reg_esi, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (uint32_t)(*out_ecx);
    t28 = (uint32_t)(*out_edx);
    arg2->f_18 = t26;
    if (t26 == 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = (uint32_t)edx;
        {
            l_10.f_0 = (uintptr_t)(&g_103be560);
            t29 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        }
        t30 = (*out_ecx);
        t31 = (*out_edx);
        {
            l_14.f_0 = (uintptr_t)(&g_103b379c);
            sq_debug_printf(-28, (uintptr_t)(&g_103be5b8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be5b8));
        }
    }
    t32 = arg2->f_c;
    t33 = arg2->f_18;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    {
        l_8.f_0 = in_edi;
        (XI_AT(-28) game_do_fread((uintptr_t)t32, t33, 1u, edi, (*out_eax), (*out_edi), reg_esi, out_ecx, out_edx));
    }
    t34 = (*out_ecx);
    t35 = (uint32_t)(*out_edx);
    if ((arg2->f_c->f_c & 0x20u) == 0u)
    {
        edx = t35;
    }
    else
    {
        eax = (uintptr_t)arg2->f_c;
        ecx = t34;
        edx = t35;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            l_10.f_0 = (uintptr_t)(&g_103be560);
            t36 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        *out_edx = t38;
        {
            l_14.f_0 = (uintptr_t)(&g_103b379c);
            sq_debug_printf(-28, (uintptr_t)(&g_103be594), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be594));
        }
        t39 = (*out_edx);
        edx = t39;
    }
    t40 = (uintptr_t)arg2->f_c;
    *out_edi = edi;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        (XI_AT(-16) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t40, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_edi = in_edi;
    return (uintptr_t)arg2;
}

#undef sqMemPoolAlloc
#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageSGI_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) game_in_file_sqimImageSGI_a((void *)(uintptr_t)(a0), (struct o_102a8960_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
