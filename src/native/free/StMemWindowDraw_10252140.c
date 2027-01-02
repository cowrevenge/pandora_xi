/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252140 */
#define XI_TYPED
#include "StMemWindowDraw_10252140.h"
#include "StMemWindowDraw_do_FindArena_10275630.h"
#include "StMemWindowDraw_inner_step_102523f0.h"
#include "StMemWindowDraw_shared_step_102520c0.h"

/* not converted yet: StMemWindowDraw_step__vsnprintf */
#ifdef XI_JUDGE32
#include "StMemWindowDraw_step__vsnprintf_10252400.h"
#ifdef XI_STACK
#define StMemWindowDraw_step__vsnprintf(sp, a0, a1, a2, a4, a5, ...) ((uintptr_t)(uint32_t)(StMemWindowDraw_step__vsnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define StMemWindowDraw_step__vsnprintf(sp, a0, a1, a2, a4, a5, ...) ((uintptr_t)(uint32_t)(StMemWindowDraw_step__vsnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t StMemWindowDraw_step__vsnprintf(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define StMemWindowDraw_step__vsnprintf(sp, ...) (StMemWindowDraw_step__vsnprintf)(__VA_ARGS__)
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
uintptr_t StMemWindowDraw(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_1001e410_v3 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_1001e410_v3 l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10252140_7 *esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    void *t34;
    uintptr_t t35;
    uintptr_t t36;
    void *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_ebp;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    if ((((struct o_10252140_7 *)arg_0x4)->f_0 & 4u) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102523e3;
    }
    esi = ((struct o_10252140_7 *)arg_0x4);
    t1 = esi->f_14;
    l_64.f_0 = t1;
    t2 = esi->f_c;
    l_68.f_0 = (uintptr_t)t2;
    *out_ecx = (uintptr_t)t2;
    *out_edx = in_edx;
    {
        l_60.f_0 = in_edi;
        l_5c.f_0 = in_esi;
        l_58.f_0 = in_ebp;
        l_54.f_0 = in_ebx;
        t3 = StMemWindowDraw_shared_step(((void *)(*out_ecx)), t2, t1, (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0)
    {
        ecx = t4;
        edx = t5;
        edi = t3;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        t6 = esi->f_c;
        esi->f_14 = eax;
        edi = (uintptr_t)t6;
    }
    if (esi->f_4 != 0u)
    {
        eax = esi->f_4;
        goto L_10252346;
    }
    if (esi->f_3c == 0)
    {
        eax = esi->f_3c;
        goto L_102523e3;
    }
    eax = esi->f_3c;
    *out_edx = edx;
    StMemWindowDraw_inner_step();
    t7 = (*out_edx);
    if (((int32_t)esi->f_10) >= 12)
    {
        edx = t7;
        goto L_10252268;
    }
    ebx = esi->f_10;
    t8 = esi->f_3c;
    arg_0x4 = 0u;
    if (((int32_t)esi->f_28) <= 0)
    {
        ecx = 0u;
        edx = esi->f_28;
        goto L_1025226c;
    }
    eax = ((((uint32_t)ebx) * 0x1cu) + (uint32_t)t8) + 0xf0u;
    edx = esi->f_28;
    ecx = 0u;
    edi = (uint32_t)eax + 0x18u;
L_102521c4:;
    if (((int32_t)((uint32_t)ebx)) >= 12)
    {
        goto L_1025226c;
    }
    if (((int32_t)((uint32_t)ebx)) >= 4)
    {
        if (((int32_t)((uint32_t)ebx)) >= 8)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 0x48u;
            ecx = ((uint32_t)esi->f_3c & 0xffffff00u) | ((uint8_t)(((struct o_10311f70_1 *)esi->f_3c)->f_c_1 + 0x41u));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 0x42u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ebx)) + 0x2cu));
        }
    }
    else
    {
        eax = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((-((uint32_t)ecx & 1u)) & 7u) + 0x46u));
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)((((uint32_t)ecx & 0xfffffffeu) != 0u) + 0x30u));
    }
    if ((*((uint32_t *)edi)) == 0u)
    {
        eax = (uint32_t)((int8_t)((uint32_t)eax));
        l_64.f_0 = (uint32_t)((uint32_t)((int8_t)((uint32_t)ecx)));
        l_68.f_0 = eax;
        l_6c.f_0 = (uintptr_t)(&g_10389a0c);
        l_70.f_0 = (uintptr_t)(&l_50);
        *out_ecx = (uintptr_t)(&l_50);
        {
            l_68.f_0 = eax;
            l_64.f_0 = (uint32_t)((uint32_t)((int8_t)((uint32_t)ecx)));
            l_60.f_0 = l_60.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t12 = ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_10389a0c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_10389a0c)));
        }
        t13 = (uint32_t)(*out_ecx);
        eax = t12;
        ecx = t13;
    }
    else
    {
        eax = (uint32_t)((int8_t)((uint32_t)eax));
        edx = *((uint32_t *)edi);
        t9 = ((uint32_t *)edi)[-5];
        l_64.f_0 = t9;
        l_68.f_0 = edx;
        l_6c.f_0 = (uint32_t)((uint32_t)((int8_t)((uint32_t)ecx)));
        l_70.f_0 = eax;
        l_74.f_0 = (uintptr_t)(&g_10389a20);
        l_78.f_0 = (uintptr_t)(&l_50);
        *out_ecx = (uintptr_t)(&l_50);
        {
            l_70.f_0 = eax;
            l_6c.f_0 = (uint32_t)((uint32_t)((int8_t)((uint32_t)ecx)));
            l_68.f_0 = edx;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t10 = ((uint32_t)fn_10312031(-124, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_10389a20), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_10389a20)));
        }
        t11 = (uint32_t)(*out_ecx);
        eax = t10;
        ecx = t11;
    }
    l_64.f_0 = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)(&l_50);
    {
        l_60.f_0 = l_60.f_0;
        ((uint32_t)StMemWindowDraw_step__vsnprintf(-104, (uintptr_t)(&l_50), 0u, (uint32_t)(*out_edi), out_ecx, out_edx, (uintptr_t)(&l_50)));
    }
    t14 = (*out_edx);
    t15 = (uint32_t)arg_0x4 + 1u;
    t16 = arg_0x4;
    t17 = esi->f_28;
    arg_0x4 = t15;
    if (((int32_t)((uint32_t)t16 + 1u)) < ((int32_t)t17))
    {
        eax = t15;
        edx = t14;
        ebx = ((uint32_t)ebx) + 1u;
        edi = (uintptr_t)(((uint32_t *)edi) + (7));
        goto L_102521c0;
    }
    edx = t14;
L_10252268:;
    ecx = arg_0x4;
L_1025226c:;
    if (((int32_t)ecx) >= ((int32_t)esi->f_28))
    {
        eax = esi->f_28;
        goto L_102523e3;
    }
    ebp = esi->f_3c + 0xa8u;
    ebp = ((uint32_t)ebp) + 0x20u;
    edi = 0u;
L_10252285:;
    if (((int32_t)((uint32_t)edi)) < 2)
    {
        if ((*((struct o_10252140_v160 **)ebp)) == 0)
        {
            if (((uint32_t)edi) == 0u)
            {
                eax = 0x30u;
            }
            else
            {
                eax = ((uint32_t)edi) + 0x40u;
            }
            l_64.f_0 = eax;
            t24 = (uint32_t)((int8_t)(((-(((uint32_t)edi) != 0u)) & 6u) + 0x42u));
            l_68.f_0 = t24;
            l_6c.f_0 = (uintptr_t)(&g_10389a0c);
            l_70.f_0 = (uintptr_t)(&l_50);
            *out_ecx = t24;
            *out_edx = (uintptr_t)(&l_50);
            {
                l_68.f_0 = t24;
                l_64.f_0 = eax;
                l_60.f_0 = l_60.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_10389a0c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_10389a0c)));
            }
            t25 = (uint32_t)(*out_ecx);
            t26 = (uint32_t)(*out_edx);
            ecx = t25;
            edx = t26;
        }
        else
        {
            eax = (uintptr_t)(*((struct o_10252140_v160 **)ebp));
            if (((uint32_t)edi) != 0u)
            {
                ecx = ((struct o_10311f70_1 *)esi->f_3c)->f_c_4 + 0x41u;
            }
            else
            {
                ecx = 0x30u;
            }
            t18 = (uint32_t)((int8_t)(((-((((struct o_10252140_v160 *)eax)->f_a8 & 4u) != 0u)) & 0xdu) + 0x49u));
            l_64.f_0 = t18;
            t19 = (uintptr_t)((struct o_10252140_v160 **)ebp)[-3];
            l_68.f_0 = t19;
            t20 = (uintptr_t)((struct o_10252140_v160 **)ebp)[-7];
            l_6c.f_0 = t20;
            l_70.f_0 = (uintptr_t)((struct o_10252140_v160 *)eax);
            l_74.f_0 = ecx;
            t21 = (uint32_t)((int8_t)(((-(((uint32_t)edi) != 0u)) & 6u) + 0x42u));
            l_78.f_0 = t21;
            l_7c.f_0 = (uintptr_t)(&g_103899f0);
            l_80.f_0 = (uintptr_t)(&l_50);
            *out_ecx = t21;
            *out_edx = (uintptr_t)(&l_50);
            {
                l_78.f_0 = t21;
                l_74.f_0 = ecx;
                l_70.f_0 = (uintptr_t)((struct o_10252140_v160 *)eax);
                pnx_callee_eax = (uint32_t)(*out_eax);
                ((uint32_t)fn_10312031(-132, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_103899f0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_103899f0)));
            }
            t22 = (uint32_t)(*out_ecx);
            t23 = (uint32_t)(*out_edx);
            ecx = t22;
            edx = t23;
        }
        l_64.f_0 = (uintptr_t)(&l_50);
        *out_edx = (uint32_t)edx;
        {
            l_60.f_0 = l_60.f_0;
            ((uint32_t)StMemWindowDraw_step__vsnprintf(-104, (uintptr_t)(&l_50), 0u, (uint32_t)(*out_edi), out_ecx, out_edx, (uintptr_t)(&l_50)));
        }
        t27 = (*out_edx);
        ecx = arg_0x4;
        edx = t27;
        ebp = (uintptr_t)(((struct o_10252140_v160 **)ebp) + (9));
        edi = ((uint32_t)edi) + 1u;
    }
    t28 = esi->f_28;
    arg_0x4 = (uint32_t)ecx + 1u;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)t28))
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_10252285;
    }
    eax = t28;
    *out_ebx = l_54.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_60.f_0;
    *out_ebp = l_58.f_0;
    *out_edx = edx;
    return eax;
L_102521c0:;
    ecx = arg_0x4;
    goto L_102521c4;
L_10252346:;
    *out_edx = edx;
    StMemWindowDraw_inner_step();
    t29 = (*out_edx);
    if (((int32_t)esi->f_30) <= 0)
    {
        eax = esi->f_30;
        edx = t29;
        goto L_1025238a;
    }
    eax = esi->f_30;
    edx = t29;
    ebx = 0u;
L_10252354:;
    l_64.f_0 = 0xffffffffu;
    l_68.f_0 = (uintptr_t)(&l_50);
    l_6c.f_0 = (uintptr_t)((void *)edi);
    *out_ebx = (uint32_t)ebx;
    *out_eax = (uint32_t)eax;
    t30 = XI_CALL_AT(-96, (uintptr_t)c_102756c0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(&l_50), (uintptr_t)edx, 3u, (uintptr_t)((void *)edi), (uintptr_t)(&l_50), (uintptr_t)0xffffffffu);
    t31 = (uintptr_t)((void *)(*out_ecx));
    l_70.f_0 = (uintptr_t)(&l_50);
    l_74.f_0 = (uintptr_t)(&g_10361dc0);
    *out_ecx = t31;
    *out_edx = (uintptr_t)(&l_50);
    {
        l_70.f_0 = (uintptr_t)(&l_50);
        ((uint32_t)StMemWindowDraw_step__vsnprintf(-120, (uintptr_t)(&g_10361dc0), 0u, (uint32_t)(*out_edi), out_ecx, out_edx, (uintptr_t)(&g_10361dc0)));
    }
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    l_78.f_0 = (uintptr_t)((void *)edi);
    *out_edx = t33;
    {
        l_74.f_0 = (uintptr_t)(&g_10361dc0);
        l_70.f_0 = (uintptr_t)(&l_50);
        t34 = ((void *)StMemWindowDraw_do_FindArena(((void *)(*out_ecx)), (uintptr_t)((void *)edi), out_ecx, out_edx));
    }
    t35 = (*out_edx);
    if (t34 != 0)
    {
        edx = t35;
        edi = (uintptr_t)t34;
    }
    else
    {
        edx = t35;
        edi = (uintptr_t)t34;
        ebx = esi->f_30;
    }
    if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)esi->f_30))
    {
        eax = esi->f_30;
        ebx = ((uint32_t)ebx) + 1u;
        goto L_10252354;
    }
    eax = esi->f_30;
L_1025238a:;
    if (esi->f_4 == 2u)
    {
        t36 = (uint32_t)esi->f_14 + esi->f_2c;
        l_64.f_0 = t36;
        t37 = esi->f_c;
        l_68.f_0 = (uintptr_t)t37;
        *out_edx = edx;
        {
            l_60.f_0 = l_60.f_0;
            l_5c.f_0 = l_5c.f_0;
            l_58.f_0 = l_58.f_0;
            l_54.f_0 = l_54.f_0;
            t38 = StMemWindowDraw_shared_step(((void *)(*out_ecx)), t37, t36, (uint32_t)(*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx);
        }
        t39 = (*out_edx);
        if (t38 == 0)
        {
            eax = t38;
            edx = t39;
        }
        else
        {
            edx = t39;
            ebx = t38;
            if (((int32_t)esi->f_38) <= 0)
            {
                eax = esi->f_38;
                goto L_102523e3;
            }
            edi = 0u;
        L_102523b4:;
            l_64.f_0 = 2u;
            l_68.f_0 = (uintptr_t)(&l_50);
            t40 = ((uint32_t)ebx + (((uint32_t)edi) * 8u)) + (esi->f_18 * 8u);
            l_6c.f_0 = t40;
            *out_ebx = ebx;
            *out_eax = ((uint32_t)edi) + esi->f_18;
            t41 = esi->f_18;
            t42 = XI_CALL_AT(-96, (uintptr_t)c_102756c0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)t40, (uintptr_t)(&l_50), 3u, (uintptr_t)t40, (uintptr_t)(&l_50), (uintptr_t)2u);
            t43 = (*out_ecx);
            l_70.f_0 = (uintptr_t)(&l_50);
            l_74.f_0 = (uintptr_t)(&g_10361dc0);
            *out_edx = (uintptr_t)(&l_50);
            {
                l_70.f_0 = (uintptr_t)(&l_50);
                ((uint32_t)StMemWindowDraw_step__vsnprintf(-120, (uintptr_t)(&g_10361dc0), 0u, (uint32_t)(*out_edi), out_ecx, out_edx, (uintptr_t)(&g_10361dc0)));
            }
            t44 = (*out_edx);
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)esi->f_38))
            {
                edi = ((uint32_t)edi) + 1u;
                goto L_102523b4;
            }
            eax = esi->f_38;
            edx = t44;
        }
    }
L_102523e3:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

#undef StMemWindowDraw_step__vsnprintf
#undef fn_10312031
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a6) StMemWindowDraw((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
