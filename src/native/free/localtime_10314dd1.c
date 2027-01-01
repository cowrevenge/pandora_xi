/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10314dd1 */
#define XI_TYPED
#include "localtime_10314dd1.h"
#include "free_isindst_10320284_10320284.h"

/* not converted yet: free_tzset_1031ffb9 */
#ifdef XI_JUDGE32
#include "free_tzset_1031ffb9_1031ffb9.h"
#ifdef XI_STACK
#define free_tzset_1031ffb9(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (free_tzset_1031ffb9)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define free_tzset_1031ffb9(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (free_tzset_1031ffb9)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void free_tzset_1031ffb9(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_tzset_1031ffb9(sp, ...) (free_tzset_1031ffb9)(__VA_ARGS__)
#endif
/* not converted yet: gmtime */
#ifdef XI_JUDGE32
#include "gmtime_10320591.h"
#ifdef XI_STACK
#define gmtime(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gmtime)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define gmtime(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gmtime)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t gmtime(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gmtime(sp, ...) (gmtime)(__VA_ARGS__)
#endif
uintptr_t localtime(void *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uint32_t t1;
    struct o_10314dd1_v80 *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_1000fe50_1 *t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if (((int32_t)(*((uint32_t *)arg_0x4))) >= 0)
    {
        esi = (uintptr_t)((uint32_t *)arg_0x4);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (free_tzset_1031ffb9(-12, (*out_ecx), 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        if (((int32_t)(*((uint32_t *)esi))) <= 259200)
        {
            ecx = t1;
            edx = t2;
            goto L_10314e4a;
        }
        eax = *((uint32_t *)esi);
        ecx = t1;
        edx = t2;
        if (((int32_t)((uint32_t)eax)) >= 2147224447)
        {
            goto L_10314e4a;
        }
        t3 = ((uint32_t)eax) - g_103d2d50;
        arg_0x4 = t3;
        l_c.f_0 = (uintptr_t)(&a_4);
        t4 = ((uint32_t)gmtime(-16, ecx, (uintptr_t)(&a_4), reg_edi, edx, reg_esi, out_ecx, out_edx));
        t5 = (uint32_t)(*out_edx);
        if (g_103d2d54 == 0u)
        {
            edx = t5;
            esi = t4;
        }
        else
        {
            edx = t5;
            esi = t4;
            l_c.f_0 = esi;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t6 = ((XI_AT(-16) free_isindst_10320284(esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t7 = (uint32_t)(*out_edx);
            if (t6 == 0u)
            {
                edx = t7;
            }
            else
            {
                ecx = l_c.f_0;
                edx = t7;
                arg_0x4 = ((uint32_t)arg_0x4) - g_103d2d58;
                l_c.f_0 = (uintptr_t)(&a_4);
                t8 = ((struct o_1000fe50_1 *)gmtime(-16, ecx, (uintptr_t)(&a_4), reg_edi, edx, reg_esi, out_ecx, out_edx));
                t9 = (uint32_t)(*out_edx);
                t8->f_20 = 1u;
                edx = t9;
                esi = (uintptr_t)t8;
            }
        }
    L_10314ef4:;
        eax = esi;
    }
    else
    {
        eax = 0u;
        edx = in_edx;
    }
    *out_edx = edx;
    return eax;
L_10314e4a:;
    l_c.f_0 = (uintptr_t)((uint32_t *)esi);
    t10 = ((struct o_10314dd1_v80 *)gmtime(-16, ecx, (uintptr_t)((uint32_t *)esi), reg_edi, edx, reg_esi, out_ecx, out_edx));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    l_10.f_0 = (uintptr_t)t10;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-20) free_isindst_10320284((uintptr_t)t10, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    if (t13 == 0u)
    {
        eax = t10->f_0;
        esi = (uintptr_t)t10;
    }
    else
    {
        eax = t10->f_0;
        esi = (uintptr_t)t10;
        eax = ((uint32_t)eax) - g_103d2d58;
    }
    l_c.f_0 = in_edi;
    l_10.f_0 = 0x3cu;
    t14 = ((uint32_t)eax) - g_103d2d50;
    arg_0x4 = t14;
    t15 = xi_divs(t14, 0x3cu);
    t16 = xi_mods(t14, 0x3cu);
    ((struct o_10314dd1_v101 *)esi)->f_0 = t16;
    if (((int32_t)t16) < 0)
    {
        edx = t16;
        ((struct o_10314dd1_v101 *)esi)->f_0 = (uint32_t)(((uint32_t)edx) + 0x3cu);
        arg_0x4 = ((uint32_t)arg_0x4) - 0x3cu;
    }
    t17 = xi_divs((uint32_t)arg_0x4, 0x3cu);
    t18 = xi_mods((uint32_t)arg_0x4, 0x3cu);
    t19 = t17 + ((struct o_10314dd1_v101 *)esi)->f_4;
    arg_0x4 = t19;
    t20 = xi_divs(t19, 0x3cu);
    t21 = xi_mods(t19, 0x3cu);
    ((struct o_10314dd1_v101 *)esi)->f_4 = t21;
    if (((int32_t)t21) < 0)
    {
        edx = t21;
        ((struct o_10314dd1_v101 *)esi)->f_4 = (uint32_t)(((uint32_t)edx) + 0x3cu);
        arg_0x4 = ((uint32_t)arg_0x4) - 0x3cu;
    }
    l_c.f_0 = 0x18u;
    t22 = xi_divs((uint32_t)arg_0x4, 0x3cu);
    t23 = xi_mods((uint32_t)arg_0x4, 0x3cu);
    t24 = t22 + ((struct o_10314dd1_v101 *)esi)->f_8;
    arg_0x4 = t24;
    t25 = xi_divs(t24, 0x18u);
    t26 = xi_mods(t24, 0x18u);
    ((struct o_10314dd1_v101 *)esi)->f_8 = t26;
    if (((int32_t)t26) < 0)
    {
        edx = t26;
        ((struct o_10314dd1_v101 *)esi)->f_8 = (uint32_t)(((uint32_t)edx) + 0x18u);
        arg_0x4 = ((uint32_t)arg_0x4) - 0x18u;
    }
    l_c.f_0 = 0x18u;
    t27 = xi_divs((uint32_t)arg_0x4, 0x18u);
    t28 = xi_mods((uint32_t)arg_0x4, 0x18u);
    arg_0x4 = t27;
    if (((int32_t)t27) <= 0)
    {
        ecx = t27;
        edx = t28;
        sf = ((int32_t)t27) < 0;
        goto L_10314ef9;
    }
    ecx = t27;
    l_c.f_0 = 7u;
    t29 = xi_divs(((uint32_t)ecx) + ((struct o_10314dd1_v101 *)esi)->f_18, 7u);
    t30 = xi_mods(((uint32_t)ecx) + ((struct o_10314dd1_v101 *)esi)->f_18, 7u);
    ((struct o_10314dd1_v101 *)esi)->f_18 = t30;
    ((struct o_10314dd1_v101 *)esi)->f_c = (uint32_t)(((struct o_10314dd1_v101 *)esi)->f_c + ((uint32_t)arg_0x4));
    edx = t30;
L_10314eee:;
    ((struct o_10314dd1_v101 *)esi)->f_1c = (uint32_t)(((struct o_10314dd1_v101 *)esi)->f_1c + ((uint32_t)arg_0x4));
    goto L_10314ef4;
L_10314ef9:;
    if (!sf)
    {
        goto L_10314ef4;
    }
    l_c.f_0 = 7u;
    t31 = xi_divs((((uint32_t)ecx) + ((struct o_10314dd1_v101 *)esi)->f_18) + 7u, 7u);
    t32 = xi_mods((((uint32_t)ecx) + ((struct o_10314dd1_v101 *)esi)->f_18) + 7u, 7u);
    ((struct o_10314dd1_v101 *)esi)->f_18 = t32;
    ((struct o_10314dd1_v101 *)esi)->f_c = (uint32_t)(((struct o_10314dd1_v101 *)esi)->f_c + ((uint32_t)arg_0x4));
    if (((int32_t)((struct o_10314dd1_v101 *)esi)->f_c) > 0)
    {
        edx = t32;
        goto L_10314eee;
    }
    eax = ((struct o_10314dd1_v101 *)esi)->f_c;
    edx = t32;
    ((struct o_10314dd1_v101 *)esi)->f_14 = (uint32_t)(((struct o_10314dd1_v101 *)esi)->f_14 - 1u);
    ((struct o_10314dd1_v101 *)esi)->f_c = (uint32_t)(((uint32_t)eax) + 0x1fu);
    ((struct o_10314dd1_v101 *)esi)->f_1c = 0x16cu;
    ((struct o_10314dd1_v101 *)esi)->f_10 = 0xbu;
    goto L_10314ef4;
    return 0u;
}

#undef free_tzset_1031ffb9
#undef gmtime
#undef a_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define localtime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) localtime((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
