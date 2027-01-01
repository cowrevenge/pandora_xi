/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032518a */
#define XI_TYPED
#include "free_Strftime_1032518a_1032518a.h"
#include "free_unlock_1031d077_1031d077.h"

/* not converted yet: free_lock_1031d016 */
#ifdef XI_JUDGE32
#include "free_lock_1031d016_1031d016.h"
#ifdef XI_STACK
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t free_lock_1031d016(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_lock_1031d016(sp, ...) (free_lock_1031d016)(__VA_ARGS__)
#endif
/* not converted yet: free_expandtime_10325284 */
#ifdef XI_JUDGE32
#include "free_expandtime_10325284_10325284.h"
#define free_expandtime_10325284(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(free_expandtime_10325284)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t free_expandtime_10325284(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#endif
uint32_t free_Strftime_1032518a(void *self, uintptr_t arg4, uintptr_t arg2, struct o_10004f10_18 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint8_t *t9;
    l_4.f_0 = in_ebp;
    l_8 = (uintptr_t)self;
    l_c.f_0 = (uintptr_t)self;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_8 = arg2;
    l_1c.f_0 = (uintptr_t)(&g_109f8410);
    *out_eax = arg2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-24, (uintptr_t)g_10329198, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_109f8410));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (g_109f840c == 0u)
    {
        ecx = t2;
        edx = t3;
        ebx = g_10329194;
        l_c.f_0 = 0u;
        loc_c = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = g_10329194;
        l_1c.f_0 = (uintptr_t)(&g_109f8410);
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t4 = XI_CALL_AT(-24, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_109f8410));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        l_1c.f_0 = 0x13u;
        *out_ebx = ebx;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)free_lock_1031d016(-32, 0x0u, t5, 0x13u, (*out_ebp), (*out_ebx), (*out_edi), t6, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (uint32_t)(*out_edx);
        l_c.f_0 = 1u;
        ecx = 0x13u;
        edx = t7;
        loc_c = 1u;
    }
    if (arg_0x14 != 0)
    {
        eax = arg_0x14;
    }
    else
    {
        eax = g_103d3814;
    }
    arg_0x14 = eax;
    if (arg2 == 0)
    {
        loc_8 = arg2;
    }
    else
    {
        esi = (uintptr_t)arg3;
        loc_8 = arg2;
    L_103251e2:;
        if (((struct o_10004f10_v370 *)esi)->f_0 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)->f_0;
            goto L_10325256;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)->f_0;
        if (((uint8_t)((uint32_t)eax)) == 0x25u)
        {
            g_109f82d4 = 0u;
            if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0x23u)
            {
                esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            }
            else
            {
                esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
                g_109f82d4 = 1u;
                esi = (uint32_t)esi + 1u;
            }
            t10 = arg_0x14;
            l_1c.f_0 = t10;
            l_20.f_0 = (uintptr_t)(&l_8);
            l_24.f_0 = (uintptr_t)(&a_4);
            l_28.f_0 = arg4;
            t11 = ((uint32_t)((uintptr_t)(&a_4) & 0xffffff00u)) | ((struct o_10004f10_v370 *)esi)->f_0;
            l_2c.f_0 = t11;
            *out_ebx = ebx;
            *out_eax = t11;
            t12 = free_expandtime_10325284(ecx, (uintptr_t)(&l_8), t10, t11, arg4, (uintptr_t)(&a_4), (*out_eax), ecx, edx, edx, out_edx, t11, arg4, (uintptr_t)(&a_4), (uintptr_t)(&l_8), t10);
            t13 = (*out_ecx);
            t14 = (uint32_t)(*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            loc_c = l_c.f_0;
            loc_8 = l_8;
        }
        else
        {
            if ((((struct o_1032435e_v185 *)g_103d0030)->a_0[(uint8_t)((uint32_t)eax)].f_1_1 & 0x80u) == 0u)
            {
                edx = g_103d0030;
            }
            else
            {
                edx = g_103d0030;
                if ((uint32_t)loc_8 > 1u)
                {
                    *((uint8_t *)arg_0x4) = (uint8_t)((uint8_t)((uint32_t)eax));
                    arg_0x4 = (uintptr_t)(((uint8_t *)arg_0x4) + (1));
                    l_8 = (uint32_t)((uint32_t)loc_8 - 1u);
                    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
                    loc_8 = (uint32_t)loc_8 - 1u;
                }
            }
            t8 = ((struct o_10004f10_v370 *)esi)->f_0;
            t9 = ((uint8_t *)arg_0x4);
            *t9 = (uint8_t)((uint8_t)t8);
            arg_0x4 = (uintptr_t)(((uint8_t *)arg_0x4) + (1));
            l_8 = (uint32_t)((uint32_t)loc_8 - 1u);
            eax = (((uint32_t)eax) & 0xffffff00u) | t8;
            ecx = (uintptr_t)t9;
            esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
            loc_8 = (uint32_t)loc_8 - 1u;
        }
        if (loc_8 != 0)
        {
            goto L_103251e2;
        }
    }
L_10325256:;
    if (loc_c == 0)
    {
        l_1c.f_0 = (uintptr_t)(&g_109f8410);
        *out_edx = edx;
        XI_CALL_AT(-24, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_109f8410));
        t16 = (*out_edx);
        edx = t16;
    }
    else
    {
        l_1c.f_0 = 0x13u;
        {
            *out_edx = edx;
            free_unlock_1031d077(0x13u, &pnx_callee_eax, out_edx);
        }
        t15 = (*out_edx);
        edx = t15;
    }
    if (l_8 == 0)
    {
        ebx = l_10.f_0;
        esi = l_14.f_0;
        edi = l_18.f_0;
        goto L_10325280;
    }
    ebx = l_10.f_0;
    esi = l_14.f_0;
    edi = l_18.f_0;
    *((uint8_t *)arg_0x4) = (uint8_t)0u;
    *out_ebx = ebx;
    *out_esi = (uint32_t)esi;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return (uint32_t)arg2 - (uint32_t)l_8;
L_10325280:;
    *out_ebx = ebx;
    *out_esi = (uint32_t)esi;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0u;
}

#undef free_lock_1031d016
#undef free_expandtime_10325284
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_Strftime_1032518a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) free_Strftime_1032518a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
