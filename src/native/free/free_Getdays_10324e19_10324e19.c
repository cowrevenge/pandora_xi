/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324e19 */
#define XI_TYPED
#include "free_Getdays_10324e19_10324e19.h"
#include "fn_10312fd6_10312fd6.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: fn_10317500 */
#ifdef XI_JUDGE32
#include "fn_10317500_10317500.h"
#ifdef XI_STACK
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t fn_10317500(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_10317500(sp, ...) (fn_10317500)(__VA_ARGS__)
#endif
uintptr_t free_Getdays_10324e19(void *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_100e5e80_8 *t8;
    uintptr_t t9;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 0u;
    esi = g_103d3814;
    loc_8 = 7u;
    loc_c = g_103d3814;
L_10324e33:;
    t1 = ((struct o_10324e19_v2 *)esi)[7].f_0;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = ((uint32_t)fn_10317480(t1, eax, (*out_edx), out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((struct o_10324e19_v2 *)esi)->f_0;
    t6 = ((uint32_t)fn_10317480(t5, t2, (*out_edx), out_edx));
    t7 = (*out_edx);
    if (((uint32_t)loc_8) != 1u)
    {
        eax = ebx + t6;
        ecx = t1;
        edx = t7;
        ebx = ((ebx + (uint32_t)t2) + t6) + 2u;
        esi = (uintptr_t)((((struct o_10324e19_v2 *)esi) + (1)));
        loc_8 = ((uint32_t)loc_8) - 1u;
        goto L_10324e33;
    }
    ecx = t1;
    edx = t7;
    ebx = ((ebx + (uint32_t)t2) + t6) + 2u;
    *out_edx = edx;
    t8 = ((struct o_100e5e80_8 *)(XI_AT(-28) fn_10312fd6(ebx + 1u, &pnx_callee_ecx)));
    t9 = (*out_edx);
    if (t8 == 0)
    {
        edx = t9;
        loc_8 = (uintptr_t)t8;
    }
    else
    {
        ecx = ebx + 1u;
        edx = t9;
        esi = (uintptr_t)t8;
        loc_8 = (uintptr_t)t8;
        ebx = 7u;
        edi = loc_c;
    L_10324e6b:;
        ((struct o_10324e19_v45 *)esi)->f_0 = (uint8_t)0x3au;
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = ((uint32_t)fn_10317500(-36, (*out_ecx), (uintptr_t)(&((struct o_10324e19_v45 *)esi)->a_1[0]), eax, (uintptr_t)((struct o_10324e19_v2 *)edi), edx, &pnx_callee_edi));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_ecx = t11;
        *out_edx = t12;
        t13 = ((uint32_t)fn_10317480(t10, t10, (*out_edx), out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ((struct o_10324e19_v45 *)esi)->a_1[(int32_t)t13] = (uint8_t)0x3au;
        t16 = ((struct o_10324e19_v2 *)edi)[7].f_0;
        t17 = (uintptr_t)(&((struct o_10324e19_v45 *)esi)->a_2[(int32_t)t13]);
        *out_ecx = t14;
        *out_edx = t15;
        t18 = ((uint32_t)fn_10317500(-36, (*out_ecx), t17, eax, (uintptr_t)((struct o_10324e19_v2 *)edi), edx, &pnx_callee_edi));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        *out_ecx = t19;
        *out_edx = t20;
        t21 = ((uint32_t)fn_10317480(t18, t18, (*out_edx), out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if (ebx != 1u)
        {
            ecx = t22;
            edx = t23;
            ebx = ebx - 1u;
            esi = (uint32_t)t17 + t21;
            edi = (uintptr_t)((((struct o_10324e19_v2 *)edi) + (1)));
            goto L_10324e6b;
        }
        edx = t23;
        esi = (uint32_t)t17 + t21;
        *((uint8_t *)esi) = (uint8_t)0u;
    }
    *out_edx = edx;
    return loc_8;
    return eax;
}

#undef fn_10317480
#undef fn_10317500

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_Getdays_10324e19(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) free_Getdays_10324e19((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
