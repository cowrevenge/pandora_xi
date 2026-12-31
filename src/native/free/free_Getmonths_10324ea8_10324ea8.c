/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324ea8 */
#define XI_TYPED
#include "free_Getmonths_10324ea8_10324ea8.h"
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
uintptr_t free_Getmonths_10324ea8(void *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100e5e80_8 *t9;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = g_103d3814 + 0x38u;
    edi = g_103d3814;
    loc_8 = 0u;
    loc_c = 0xcu;
L_10324ec4:;
    t1 = ((struct o_10324ea8_v2 *)esi)[12].f_0;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = ((uint32_t)fn_10317480(t1, eax, (*out_edx), out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((struct o_10324ea8_v2 *)esi)->f_0;
    t6 = ((uint32_t)fn_10317480(t5, t2, (*out_edx), out_edx));
    t7 = (*out_edx);
    t8 = ((loc_8 + (uint32_t)t2) + t6) + 2u;
    if (((uint32_t)loc_c) != 1u)
    {
        eax = t8;
        ecx = t1;
        edx = t7;
        esi = (uintptr_t)((((struct o_10324ea8_v2 *)esi) + (1)));
        loc_8 = t8;
        loc_c = ((uint32_t)loc_c) - 1u;
        goto L_10324ec4;
    }
    eax = t8;
    ecx = t1;
    edx = t7;
    *out_edx = edx;
    t9 = ((struct o_100e5e80_8 *)(XI_AT(-28) fn_10312fd6((uint32_t)eax + 1u, &pnx_callee_ecx)));
    t10 = (*out_edx);
    if (t9 == 0)
    {
        edx = t10;
        loc_c = (uintptr_t)t9;
    }
    else
    {
        ecx = (uint32_t)eax + 1u;
        edx = t10;
        esi = (uintptr_t)t9;
        loc_c = (uintptr_t)t9;
        ebx = 0xcu;
        edi = (uint32_t)edi + 0x68u;
    L_10324f00:;
        ((struct o_10324e19_v45 *)esi)->f_0 = (uint8_t)0x3au;
        t11 = ((uint32_t *)edi)[-12];
        *out_ecx = ecx;
        *out_edx = edx;
        t12 = ((uint32_t)fn_10317500(-36, (*out_ecx), (uintptr_t)(&((struct o_10324e19_v45 *)esi)->a_1[0]), eax, (uintptr_t)((uint32_t *)edi), edx, &pnx_callee_edi));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        *out_ecx = t13;
        *out_edx = t14;
        t15 = ((uint32_t)fn_10317480(t12, t12, (*out_edx), out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ((struct o_10324e19_v45 *)esi)->a_1[(int32_t)t15] = (uint8_t)0x3au;
        t18 = (uintptr_t)(&((struct o_10324e19_v45 *)esi)->a_2[(int32_t)t15]);
        *out_ecx = t16;
        *out_edx = t17;
        t19 = ((uint32_t)fn_10317500(-36, (*out_ecx), t18, eax, (uintptr_t)((uint32_t *)edi), edx, &pnx_callee_edi));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_ecx = t20;
        *out_edx = t21;
        t22 = ((uint32_t)fn_10317480(t19, t19, (*out_edx), out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if (ebx != 1u)
        {
            ecx = t23;
            edx = t24;
            ebx = ebx - 1u;
            esi = (uint32_t)t18 + t22;
            edi = (uintptr_t)(((uint32_t *)edi) + (1));
            goto L_10324f00;
        }
        edx = t24;
        esi = (uint32_t)t18 + t22;
        *((uint8_t *)esi) = (uint8_t)0u;
    }
    *out_edx = edx;
    return loc_c;
    return eax;
}

#undef fn_10317480
#undef fn_10317500

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_Getmonths_10324ea8(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) free_Getmonths_10324ea8((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
