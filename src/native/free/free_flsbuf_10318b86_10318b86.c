/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10318b86 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_flsbuf_10318b86_10318b86.h"
#include "free_getbuf_10323b8a_10323b8a.h"
#include "free_isatty_10323bce_10323bce.h"
#include "free_lseek_1031f0f0_1031f0f0.h"
#include "free_write_1031981f_1031981f.h"

uint32_t free_flsbuf_10318b86(void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    if ((((struct o_10318b86_8 *)arg_0x8)->f_c_4 & 0x82u) == 0u)
    {
        eax = ((struct o_10318b86_8 *)arg_0x8)->f_c_4;
        esi = (uintptr_t)((struct o_10318b86_8 *)arg_0x8);
        goto L_10318c92;
    }
    eax = ((struct o_10318b86_8 *)arg_0x8)->f_c_4;
    ebx = ((struct o_10318b86_8 *)arg_0x8)->f_10;
    esi = (uintptr_t)((struct o_10318b86_8 *)arg_0x8);
    if ((((uint32_t)eax) & 0x40u) != 0u)
    {
        goto L_10318c92;
    }
    if (!(((uint32_t)eax) & 1u))
    {
        ecx = (uintptr_t)self;
        goto L_10318bbe;
    }
    ((struct o_10318b86_8 *)esi)->f_4 = 0u;
    if ((((uint32_t)eax) & 0x10u) == 0u)
    {
        goto L_10318c92;
    }
    t1 = ((struct o_10318b86_8 *)esi)->f_8;
    ((struct o_10318b86_8 *)esi)->f_0 = t1;
    t2 = (((uint32_t)eax) & 0xffffff00u) | (((uint32_t)eax) & 0xfeu);
    ((struct o_10318b86_8 *)esi)->f_c_4 = t2;
    ecx = t1;
L_10318bbe:;
    t3 = ((struct o_10318b86_8 *)esi)->f_c_4;
    ((struct o_10318b86_8 *)esi)->f_4 = 0u;
    arg_0x8 = 0u;
    t4 = ((t3 & 0xffffff00u) | (t3 & 0xefu)) | 2u;
    ((struct o_10318b86_8 *)esi)->f_c_4 = t4;
    if ((((t3 & 0xffffff00u) | (t3 & 0xefu)) & 0x10cu) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = t4;
        if ((uintptr_t)((struct o_10318b86_8 *)esi) == (uintptr_t)(((struct o_103d03c0 *)&g_103d03a0.p_20)))
        {
            goto L_10318be6;
        }
        if ((uintptr_t)((struct o_10318b86_8 *)esi) != (uintptr_t)(&g_103d03e0))
        {
            edx = in_edx;
            goto L_10318bf1;
        }
    L_10318be6:;
        l_10.f_0 = ebx;
        *out_edx = in_edx;
        t5 = (free_isatty_10323bce(ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t6 = (*out_edx);
        if (t5 != 0u)
        {
            ecx = l_10.f_0;
            edx = t6;
            goto L_10318bf8;
        }
        eax = t5;
        ecx = l_10.f_0;
        edx = t6;
    L_10318bf1:;
        l_10.f_0 = (uintptr_t)((struct o_10318b86_8 *)esi);
        *out_edx = edx;
        (XI_AT(-20) free_getbuf_10323b8a((struct o_10323b8a_0 *)((struct o_10318b86_8 *)esi), (*out_edx), out_edx));
        t7 = (uint32_t)(*out_edx);
        ecx = l_10.f_0;
        edx = t7;
    }
L_10318bf8:;
    l_10.f_0 = in_edi;
    if ((((struct o_10318b86_8 *)esi)->f_c_2 & 0x108u) == 0u)
    {
        l_14.f_0 = 1u;
        l_14.f_0 = 1u;
        l_18.f_0 = (uintptr_t)(&arg_at_4);
        l_1c.f_0 = ebx;
        *out_edx = edx;
        t18 = (uint32_t)(XI_AT(-32) free_write_1031981f((void *)(*out_ecx), ebx, (uintptr_t)(&arg_at_4), 1u, reg_eax, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        t19 = (uint32_t)(*out_edx);
        arg_0x8 = t18;
        eax = t18;
        edx = t19;
        edi = 1u;
    }
    else
    {
        t8 = ((struct o_10318b86_8 *)esi)->f_8 + 1u;
        t9 = ((struct o_10318b86_8 *)esi)->f_8;
        t10 = ((struct o_10318b86_8 *)esi)->f_0;
        ((struct o_10318b86_8 *)esi)->f_0 = t8;
        t11 = ((struct o_10318b86_8 *)esi)->f_18 - 1u;
        ((struct o_10318b86_8 *)esi)->f_4 = t11;
        if (((int32_t)((uint32_t)t10 - (uint32_t)t9)) <= 0)
        {
            ecx = t11;
            edi = (uint32_t)t10 - (uint32_t)t9;
            if (ebx == 0xffffffffu)
            {
                eax = (uintptr_t)(&g_103d2c10);
            }
            else
            {
                eax = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)ebx) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)ebx & 0x1fu)]);
                ecx = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)ebx) >> 5u))) * XI_BY(4, 8)));
            }
            if ((((struct o_10318b86_v85 *)eax)->a_0[0].f_4 & 0x20u) != 0u)
            {
                l_14.f_0 = 2u;
                l_18.f_0 = 0u;
                l_1c.f_0 = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                (XI_AT(-32) free_lseek_1031f0f0((void *)(*out_ecx), ebx, 0u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
                t15 = (uint32_t)(*out_ecx);
                t16 = (uint32_t)(*out_edx);
                ecx = t15;
                edx = t16;
            }
        }
        else
        {
            eax = t9;
            ecx = t11;
            edi = (uint32_t)t10 - (uint32_t)t9;
            l_14.f_0 = edi;
            l_18.f_0 = eax;
            l_1c.f_0 = ebx;
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            t12 = (uint32_t)(XI_AT(-32) free_write_1031981f((void *)(*out_ecx), ebx, eax, edi, reg_eax, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
            t13 = (uint32_t)(*out_ecx);
            t14 = (uint32_t)(*out_edx);
            arg_0x8 = t12;
            ecx = t13;
            edx = t14;
        }
        t17 = ((struct o_10318b86_8 *)esi)->f_8;
        *((uint8_t *)t17) = (uint8_t)((uint8_t)arg1);
        eax = t17;
    }
    if (((uint32_t)arg_0x8) == ((uint32_t)edi))
    {
        goto L_10318c88;
    }
    ((struct o_10318b86_8 *)esi)->f_c_4 = (uint32_t)(((struct o_10318b86_8 *)esi)->f_c_4 | 0x20u);
L_10318c97:;
    eax = 0xffffffffu;
L_10318c9a:;
    *out_edx = edx;
    return (uint32_t)eax;
L_10318c88:;
    eax = (uint8_t)arg1;
    goto L_10318c9a;
L_10318c92:;
    t20 = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0x20u));
    ((struct o_10318b86_v140 *)esi)->f_c = t20;
    eax = t20;
    edx = in_edx;
    goto L_10318c97;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_flsbuf_10318b86(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) free_flsbuf_10318b86((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
