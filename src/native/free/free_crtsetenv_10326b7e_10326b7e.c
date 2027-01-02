/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326b7e */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_crtsetenv_10326b7e_10326b7e.h"
#include "copy_environ_10326d5d.h"
#include "findenv_10326d05.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10313110_10313110.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "free_mbschr_10326dc4_10326dc4.h"
#include "free_wtomb_environ_10326637_10326637.h"

uint32_t free_crtsetenv_10326b7e(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t loc_c;
    struct o_1005e290_0 *t1;
    struct o_1006bba0_0 *t10;
    uintptr_t t11;
    struct o_103218eb_v138 *t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_103218eb_v138 *t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_10326b7e_v266 *t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_103218eb_v138 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10326b7e_v75 *t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10326be2;
    }
    t1 = ((struct o_1005e290_0 *)(XI_AT(-36) free_mbschr_10326dc4(self, (struct o_10004f10_18 *)arg1, 0x3du, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_10326be2;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    esi = (uintptr_t)t1;
    loc_c = (uintptr_t)t1;
    if (arg1 == (uintptr_t)((struct o_1005e290_0 *)esi))
    {
        goto L_10326be2;
    }
    if ((uintptr_t)g_109b26e4 != g_109b26e8)
    {
        eax = (uintptr_t)g_109b26e4;
        ecx = 0x3du;
        ebx = ((struct o_1005e290_0 *)esi)->f_1 == 0u;
    }
    else
    {
        eax = (uintptr_t)g_109b26e4;
        ebx = ((struct o_1005e290_0 *)esi)->f_1 == 0u;
        *out_edx = edx;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t3 = ((struct o_103218eb_v138 *)(XI_AT(-32) copy_environ(0u, (struct o_1029b4b0_1 *)eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, (struct o_10003710_t3 *)reg_ebx, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t4 = (uint32_t)(*out_edx);
        g_109b26e4 = t3;
        ecx = eax;
        eax = (uintptr_t)t3;
        edx = t4;
    }
    if (eax != 0)
    {
        goto L_10326c20;
    }
    if (arg2 == 0u)
    {
        goto L_10326bea;
    }
    if (g_109b26ec == 0)
    {
        goto L_10326bea;
    }
    t5 = (XI_AT(-28) free_wtomb_environ_10326637((void *)ecx, reg_ebx, reg_edi, edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 == 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_10326c20;
    }
    eax = t5;
    edx = t7;
L_10326be2:;
    eax = 0xffffffffu;
L_10326be5:;
    *out_edx = edx;
    return (uint32_t)eax;
L_10326bea:;
    if (ebx != 0u)
    {
        goto L_10326cfe;
    }
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t8 = ((struct o_10326b7e_v75 *)(XI_AT(-32) fn_10312fd6(4u, out_ecx)));
    }
    t9 = (*out_edx);
    g_109b26e4 = (struct o_103218eb_v138 *)t8;
    if (t8 == 0)
    {
        eax = (uintptr_t)t8;
        edx = t9;
        goto L_10326be2;
    }
    eax = (uintptr_t)t8;
    edx = t9;
    ((struct o_10326b7e_v75 *)eax)->f_0 = 0;
    if (g_109b26ec != 0)
    {
        ecx = 4u;
        goto L_10326c20;
    }
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t10 = ((struct o_1006bba0_0 *)(XI_AT(-32) fn_10312fd6(4u, out_ecx)));
    }
    t11 = (*out_edx);
    g_109b26ec = t10;
    if (t10 == 0)
    {
        eax = (uintptr_t)t10;
        edx = t11;
        goto L_10326be2;
    }
    eax = (uintptr_t)t10;
    edx = t11;
    ((struct o_1006bba0_0 *)eax)->f_0 = 0u;
    ecx = 4u;
L_10326c20:;
    *out_edx = edx;
    t12 = g_109b26e4;
    t13 = (XI_AT(-36) findenv((void *)(*out_ecx), arg1, (uint8_t *)((uintptr_t)((struct o_1005e290_0 *)esi) - arg1), (*out_eax), reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t14 = (*out_edx);
    if (((int32_t)t13) < 0)
    {
        ecx = (uint32_t)((uintptr_t)((struct o_1005e290_0 *)esi) - arg1);
        edx = t14;
        esi = t13;
        edi = (uintptr_t)t12;
        goto L_10326c80;
    }
    eax = t13;
    ecx = (uint32_t)((uintptr_t)((struct o_1005e290_0 *)esi) - arg1);
    edx = t14;
    esi = t13;
    edi = (uintptr_t)t12;
    loc_8 = (uintptr_t)t12;
    if (((struct o_103218eb_v138 *)edi)->f_0 == 0)
    {
        goto L_10326c80;
    }
    if (ebx == 0u)
    {
        goto L_10326c78;
    }
    t15 = *(uintptr_t *)((unsigned char *)((struct o_103218eb_v138 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8));
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-32) fn_10312eed((void *)ecx, t15, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
    edi = (uintptr_t)(((unsigned char *)((struct o_103218eb_v138 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)));
L_10326c52:;
    if ((*(uintptr_t *)((unsigned char *)((struct o_10324c09_v29 *)edi))) == 0)
    {
        goto L_10326c62;
    }
    t17 = *(uintptr_t *)((unsigned char *)((struct o_10324c09_v29 *)edi) + XI_BY(0x4, 0x8));
    *(uintptr_t *)((unsigned char *)((struct o_10324c09_v29 *)edi)) = t17;
    esi = ((uint32_t)esi) + 1u;
    edi = (uintptr_t)(((unsigned char *)((struct o_10324c09_v29 *)edi) + XI_BY(0x4, 0x8)));
    goto L_10326c52;
L_10326c62:;
    {
        l_18.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t18 = ((struct o_103218eb_v138 *)(XI_AT(-36) fn_10313110(0u, ecx, loc_8, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, 0u, 0u, 0u, 0u, reg_ebx, (struct x_menu_conf1 *)reg_edi, reg_esi, ((uint32_t)esi) << 2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t19 = (uint32_t)(*out_edx);
    if (t18 == 0)
    {
        eax = (uintptr_t)t18;
        ecx = ((uint32_t)esi) << 2u;
        edx = t19;
        goto L_10326cb2;
    }
    eax = (uintptr_t)t18;
    ecx = ((uint32_t)esi) << 2u;
    edx = t19;
L_10326cad:;
    g_109b26e4 = ((struct o_103218eb_v138 *)eax);
L_10326cb2:;
    if (arg2 != 0u)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t23 = (uint32_t)fn_10317480(arg1, eax, (*out_edx), out_edx);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        *out_edx = t25;
        {
            l_1c.f_0 = arg1;
            l_18.f_0 = in_edi;
            t26 = (uint32_t)(XI_AT(-36) fn_10312fd6(t23 + 2u, out_ecx));
        }
        t27 = (*out_edx);
        if (t26 == 0u)
        {
            edx = t27;
        }
        else
        {
            edx = t27;
            esi = t26;
            *out_edx = edx;
            {
                l_1c.f_0 = arg1;
                l_18.f_0 = in_edi;
                (XI_AT(-36) fn_10317500((void *)(*out_ecx), esi, (*out_eax), reg_edi, (*out_edx), &pnx_callee_edi));
            }
            t28 = (*out_edx);
            *(uint8_t *)(esi + loc_c - arg1) = (uint8_t)0u;
            t29 = (~(-(ebx != 0u))) & ((((uint32_t)esi + (uint32_t)loc_c) - (uint32_t)arg1) + 1u);
            *out_eax = (((uint32_t)esi + (uint32_t)loc_c) - (uint32_t)arg1) + 1u;
            *out_edx = t28;
            t30 = XI_CALL_AT(-24, (uintptr_t)g_103292f8, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)t29);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            {
                l_18.f_0 = in_edi;
                l_14.f_0 = in_esi;
                (XI_AT(-32) fn_10312eed((void *)t31, esi, reg_ebp, reg_ebx, reg_edi, t32, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
            }
            t33 = (uint32_t)(*out_edx);
            edx = t33;
        }
    }
L_10326cfe:;
    eax = 0u;
    goto L_10326be5;
L_10326c78:;
    *(uintptr_t *)((unsigned char *)((struct o_103218eb_v138 *)edi) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)) = arg1;
    eax = arg1;
    goto L_10326cb2;
L_10326c80:;
    if (ebx != 0u)
    {
        goto L_10326cfe;
    }
    if (((int32_t)((uint32_t)esi)) < 0)
    {
        esi = -((uint32_t)esi);
    }
    t20 = (((uint32_t)esi) * 4u) + 8u;
    {
        l_18.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t21 = ((struct o_10326b7e_v266 *)(XI_AT(-36) fn_10313110(0u, ecx, edi, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, 0u, 0u, 0u, 0u, reg_ebx, (struct x_menu_conf1 *)reg_edi, reg_esi, t20, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t22 = (uint32_t)(*out_edx);
    if (t21 == 0)
    {
        eax = (uintptr_t)t21;
        edx = t22;
        goto L_10326be2;
    }
    eax = (uintptr_t)t21;
    edx = t22;
    *(uintptr_t *)((unsigned char *)((struct o_10326b7e_v266 *)eax) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)) = arg1;
    ((struct o_10326b7e_v266 *)eax)->a_4[(int32_t)((uint32_t)esi)] = 0u;
    ecx = arg1;
    goto L_10326cad;
    return 0u;
}

#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_crtsetenv_10326b7e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) free_crtsetenv_10326b7e((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11)))
