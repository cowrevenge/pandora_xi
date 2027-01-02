/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324ea8 */
#define XI_TYPED
#include "free_Getmonths_10324ea8_10324ea8.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"

uintptr_t free_Getmonths_10324ea8(void *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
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
    struct o_10005a40_v6162 *t9;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = g_103d3814 + 0x38u;
    edi = g_103d3814;
    loc_8 = 0u;
    loc_c = 0xcu;
L_10324ec4:;
    t1 = ((struct o_10324ea8_v4 *)esi)[12].f_0;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = fn_10317480(t1, eax, (*out_edx), out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = ((struct o_10324ea8_v4 *)esi)->f_0;
    t6 = (uint32_t)fn_10317480(t5, t2, (*out_edx), out_edx);
    t7 = (*out_edx);
    t8 = ((loc_8 + (uint32_t)t2) + t6) + 2u;
    if (((uint32_t)loc_c) != 1u)
    {
        eax = t8;
        ecx = t1;
        edx = t7;
        esi = (uintptr_t)((((struct o_10324ea8_v4 *)esi) + (1)));
        loc_8 = t8;
        loc_c = ((uint32_t)loc_c) - 1u;
        goto L_10324ec4;
    }
    eax = t8;
    ecx = t1;
    edx = t7;
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t9 = ((struct o_10005a40_v6162 *)(XI_AT(-32) fn_10312fd6(((uint32_t)eax) + 1u, out_ecx)));
    }
    t10 = (*out_edx);
    if (t9 == 0)
    {
        edx = t10;
        loc_c = (uintptr_t)t9;
    }
    else
    {
        ecx = ((uint32_t)eax) + 1u;
        edx = t10;
        esi = (uintptr_t)t9;
        loc_c = (uintptr_t)t9;
        ebx = 0xcu;
        edi = (uint32_t)edi + 0x68u;
    L_10324f00:;
        ((struct o_10324e19_v49 *)esi)->f_0 = (uint8_t)0x3au;
        t11 = ((uint32_t *)edi)[-12];
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_1c.f_0 = t11;
            l_18.f_0 = in_edi;
            t12 = (XI_AT(-36) fn_10317500((void *)(*out_ecx), (uintptr_t)(&((struct o_10324e19_v49 *)esi)->a_1[0]), reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        *out_ecx = t13;
        *out_edx = t14;
        t15 = (uint32_t)fn_10317480(t12, t12, (*out_edx), out_edx);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ((struct o_10324e19_v49 *)esi)->a_1[(int32_t)t15] = (uint8_t)0x3au;
        t18 = (uintptr_t)(&((struct o_10324e19_v49 *)esi)->a_2[(int32_t)t15]);
        *out_ecx = t16;
        *out_edx = t17;
        {
            l_28.f_0 = *((uint32_t *)edi);
            l_24.f_0 = t12;
            t19 = (XI_AT(-48) fn_10317500((void *)(*out_ecx), t18, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_ecx = t20;
        *out_edx = t21;
        t22 = (uint32_t)fn_10317480(t19, t19, (*out_edx), out_edx);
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
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_Getmonths_10324ea8(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) free_Getmonths_10324ea8((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
