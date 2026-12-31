/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8960 */
#define XI_TYPED
#include "game_in_file_sqimImageSGI_a_102a8960.h"
#include "fn_10311f70_10311f70.h"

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
uintptr_t game_in_file_sqimImageSGI_a(void *self, struct o_102a8960_1 *arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100de9a0_0 *t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t5;
    struct o_10001e70_v183 *t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if ((arg2->f_2 & 0xff00u) != 0x100u)
    {
        edi = arg2->f_a;
        ecx = (uintptr_t)self;
        edx = arg2->f_8;
        edi = (((uint32_t)edi) * arg2->f_8) * arg2->f_6;
    }
    else
    {
        edi = arg2->f_a;
        t1 = ((uint32_t)edi * arg2->f_8) * 4u;
        *out_ecx = arg2->f_8;
        *out_edx = in_edx;
        t2 = arg2->f_8;
        t3 = sqMemPoolAlloc(-28, 0x0u, 0xa8u, 1u, t1, (uintptr_t)(&g_103be560), in_df, in_ebp, in_ebx, edi, in_esi, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        arg2->f_20 = t3;
        *out_edx = t5;
        t6 = ((struct o_10001e70_v183 *)sqMemPoolAlloc(-44, 0x0u, 0xa9u, 1u, t1, (uintptr_t)(&g_103be560), in_df, in_ebp, in_ebx, edi, in_esi, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (uint32_t)(*out_edx);
        t8 = (uint32_t)arg2->f_20;
        arg2->f_24 = t6;
        if (t8 == 0u)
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
        *out_ecx = (uint32_t)ecx;
        *out_edx = (uint32_t)edx;
        t9 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_ecx = t10;
        *out_eax = sq_debug_printf(-28, (uintptr_t)(&g_103be550), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be550));
        t12 = (*out_ecx);
        ecx = t12;
    L_102a89e5:;
        t13 = (uintptr_t)arg2->f_c;
        t14 = (uint32_t)arg2->f_20;
        *out_eax = XI_CALL_AT(-16, (uintptr_t)c_10298a60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t14, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)t13, (uintptr_t)in_edi);
        t15 = (uintptr_t)arg2->f_c;
        t16 = (uintptr_t)arg2->f_24;
        *out_ecx = t15;
        *out_edx = t16;
        *out_eax = XI_CALL_AT(-4, (uintptr_t)c_10298a60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t16, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)t15, (uintptr_t)t14);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (arg2->f_10 != 0u)
        {
            ecx = t17;
            edx = t18;
            t19 = (uint32_t)arg2->f_20;
            *out_eax = t19;
            *out_edx = edx;
            t20 = XI_CALL_AT(-20, (uintptr_t)c_102a8b00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t19, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi >> 2u))), (uintptr_t)in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi);
            t21 = (*out_edx);
            t22 = (uintptr_t)arg2->f_24;
            *out_eax = XI_CALL_AT(0, (uintptr_t)c_102a8b00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t22, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi >> 2u))), (uintptr_t)t19, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)edi >> 2u))), (uintptr_t)in_ebx);
        }
        t23 = ((uint32_t)edi * 2u) + 0x200u;
        t24 = arg2->f_a;
        t25 = arg2->f_8;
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
    t26 = ((uint32_t)sqMemPoolAlloc(-28, 0x0u, 0xbfu, 1u, edi, (uintptr_t)(&g_103be560), in_df, in_ebp, in_ebx, edi, in_esi, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = (uint32_t)(*out_ecx);
    t28 = (uint32_t)(*out_edx);
    arg2->f_18 = t26;
    if (t26 == 0)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = (uint32_t)edx;
        t29 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        *out_eax = sq_debug_printf(-28, (uintptr_t)(&g_103be5b8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be5b8));
    }
    t32 = arg2->f_c;
    t33 = (uint32_t)arg2->f_18;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    *out_eax = XI_CALL_AT(-16, (uintptr_t)c_10298a60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t33, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)t32, (uintptr_t)in_edi);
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
        t36 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        *out_edx = t38;
        *out_eax = sq_debug_printf(-28, (uintptr_t)(&g_103be594), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be594));
        t39 = (*out_edx);
        edx = t39;
    }
    t40 = (uintptr_t)arg2->f_c;
    *out_edi = edi;
    *out_eax = (XI_AT(-16) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t40, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    *out_edi = in_edi;
    return (uintptr_t)arg2;
    return eax;
}

#undef sqMemPoolAlloc
#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageSGI_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) game_in_file_sqimImageSGI_a((void *)(uintptr_t)(a0), (struct o_102a8960_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
