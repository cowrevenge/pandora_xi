/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10318141 */
#define XI_TYPED
#include "free_cftoe2_10318141_10318141.h"
#include "free_shift_103183e3_103183e3.h"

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
uintptr_t free_cftoe2_10318141(struct o_10318141_0 *arg4, uint32_t arg5, struct o_10318141_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint8_t *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((uint8_t)arg5) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = (uintptr_t)(&arg1->a_0[(int32_t)(arg4->f_0 == 0x2du)]);
        *out_edx = in_edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            (XI_AT(-28) free_shift_103183e3((void *)(*out_ecx), t1, ((int32_t)arg2) > 0, t1, (*out_edx), reg_esi, out_ecx, out_edx));
        }
        t2 = (*out_edx);
        edx = t2;
    }
    if (arg4->f_0 != 0x2du)
    {
        eax = (uintptr_t)arg1;
    }
    else
    {
        arg1->a_0[0].f_0 = (uint8_t)0x2du;
        eax = (uintptr_t)(&arg1->a_0[1]);
    }
    if (((int32_t)arg2) > 0)
    {
        t3 = ((struct o_1010c590_v43 *)eax)->f_1;
        ((struct o_1010c590_v43 *)eax)->f_0 = (uint8_t)((uint8_t)t3);
        ((struct o_1010c590_v43 *)eax)->f_1 = (uint8_t)g_103d0240;
        eax = (uintptr_t)(&((struct o_1010c590_v43 *)eax)->f_1);
        edx = ((uint32_t)edx & 0xffffff00u) | t3;
    }
    t4 = ((uint32_t)arg2 + (uint32_t)eax) + (((uint8_t)arg5) == 0u);
    *out_eax = eax;
    {
        l_14.f_0 = (uintptr_t)(&g_1034a300);
        l_10.f_0 = in_edi;
        t5 = ((uint8_t *)fn_10317500(-28, (*out_ecx), t4, (*out_eax), reg_edi, (*out_edx), &pnx_callee_edi));
    }
    if (arg3 == 0)
    {
        ecx = (uintptr_t)t5;
    }
    else
    {
        ecx = (uintptr_t)t5;
        *((uint8_t *)ecx) = (uint8_t)0x45u;
    }
    if ((*arg4->f_c) != 0x30u)
    {
        ecx = (uint32_t)ecx + 1u;
        if (((int32_t)(arg4->f_4 - 1u)) >= 0)
        {
            ebx = arg4->f_4 - 1u;
        }
        else
        {
            ebx = arg4->f_4 - 1u;
            ((struct o_10318141_v49 *)ecx)->f_0 = (uint8_t)0x2du;
            ebx = -ebx;
        }
        if (((int32_t)ebx) < 100)
        {
            ecx = ecx + 1u;
        }
        else
        {
            ecx = ecx + 1u;
            t6 = xi_divs(ebx, 0x64u);
            t7 = xi_mods(ebx, 0x64u);
            *((uint8_t *)ecx) = (uint8_t)((uint8_t)((*((uint8_t *)ecx)) + ((uint8_t)t6)));
            t8 = xi_divs(ebx, 0x64u);
            t9 = xi_mods(ebx, 0x64u);
            ebx = t9;
        }
        if (((int32_t)ebx) < 10)
        {
            ecx = (uint32_t)ecx + 1u;
        }
        else
        {
            ecx = (uint32_t)ecx + 1u;
            t10 = xi_divs(ebx, 0xau);
            t11 = xi_mods(ebx, 0xau);
            ((struct o_10064440_0 *)ecx)->f_0 = (uint8_t)((uint8_t)(((struct o_10064440_0 *)ecx)->f_0 + ((uint8_t)t10)));
            t12 = xi_divs(ebx, 0xau);
            t13 = xi_mods(ebx, 0xau);
            ebx = t13;
        }
        ((struct o_1003e640_0 *)ecx)->f_1 = (uint8_t)((uint8_t)(((uint8_t)ebx) + ((struct o_1003e640_0 *)ecx)->f_1));
    }
    return (uintptr_t)arg1;
}

#undef fn_10317500
#undef l_10
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_cftoe2_10318141(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) free_cftoe2_10318141((struct o_10318141_0 *)(uintptr_t)(a0), (a1), (struct o_10318141_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
