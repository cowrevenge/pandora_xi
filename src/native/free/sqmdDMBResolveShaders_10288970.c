/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10288970 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqmdDMBResolveShaders_10288970.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "sqmdDMBAlignMem_102886a0.h"
#include "sqmdDMBTextureLink_10288b90.h"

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
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uintptr_t sqmdDMBResolveShaders(void *self, struct o_10288970_1 *arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uint32_t t67;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)self;
        edx = g_109a2788;
        esi = arg_0x8;
    }
    else
    {
        edx = g_109a2788;
        esi = arg_0x8;
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        {
            l_14.f_0 = t1;
            l_10.f_0 = esi;
            l_c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-32, (*out_ecx), t3, (uintptr_t)(&g_103b90b0), (*out_ebx), reg_edi, t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t3, (uintptr_t)(&g_103b90b0)));
        }
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t6 = (XI_AT(-20) sqmdDMBAlignMem(((void *)(*out_ecx)), esi, (*out_eax), reg_esi, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    t8 = arg1->f_38;
    t9 = arg1->f_34;
    t10 = arg1->f_38;
    arg_0x8 = t8;
    if (((int32_t)t10) > ((int32_t)t9))
    {
        ecx = t9;
        edx = t7;
        esi = t6;
    }
    else
    {
        ecx = t9;
        edx = t7;
        esi = t6;
        arg_0x8 = ecx;
    }
    if (((int32_t)arg_0x8) <= 0)
    {
        goto L_10288b73;
    }
    ebx = 0u;
L_102889c5:;
    arg1->f_2c[(int32_t)((uint32_t)ebx)] = (uintptr_t)((struct o_10288970_v52 *)esi);
    if (*(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi)) == 0xf0001u)
    {
        goto L_10288aa1;
    }
    eax = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi))) - 0xf0001u;
    if (eax == 1u)
    {
        goto L_10288a41;
    }
    eax = eax - 1u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_10288b79;
    }
    t11 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x60, 0xc0));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x8, 0x10)) = (uintptr_t)c_10299300;
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0xc, 0x18)) = (uintptr_t)c_10299310;
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x10, 0x20)) = (uintptr_t)c_102993b0;
    *out_ecx = t11;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-24) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t11, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x64, 0xc8));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x60, 0xc0)) = t12;
    *out_ecx = t13;
    {
        l_14.f_0 = (uintptr_t)arg1;
        l_10.f_0 = t11;
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-32) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t14, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x64, 0xc8)) = t15;
    if (g_109a2788 == 0)
    {
        ecx = t16;
        edx = g_109a2788;
    }
    else
    {
        ecx = t16;
        edx = g_109a2788;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (SqmdDMB_TraceDelta((uintptr_t)((struct o_10288970_v52 *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t18;
        {
            l_14.f_0 = t17;
            l_10.f_0 = ebx;
            l_c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-32, (*out_ecx), t19, (uintptr_t)(&g_103b9094), (*out_ebx), reg_edi, t19, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t19, (uintptr_t)(&g_103b9094)));
        }
        t20 = (uint32_t)(*out_ecx);
        t21 = (uint32_t)(*out_edx);
        ecx = t20;
        edx = t21;
    }
    esi = (uintptr_t)(((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x6c, 0xd8)));
L_10288b66:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg_0x8))
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_102889c5;
    }
L_10288b73:;
    *out_ebx = in_ebx;
    return (uintptr_t)((struct o_10288970_v52 *)esi);
L_10288a41:;
    t22 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x50, 0xa0));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x8, 0x10)) = (uintptr_t)c_10298ef0;
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0xc, 0x18)) = (uintptr_t)c_10298f00;
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x10, 0x20)) = (uintptr_t)c_10298fc0;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t23 = ((XI_AT(-24) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t22, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_edx);
    t25 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x54, 0xa8));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x50, 0xa0)) = t23;
    *out_ecx = t25;
    {
        l_14.f_0 = (uintptr_t)arg1;
        l_10.f_0 = t22;
        pnx_callee_eax = (*out_eax);
        t26 = ((XI_AT(-32) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t25, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x54, 0xa8)) = t26;
    if (g_109a2788 == 0)
    {
        ecx = t27;
        edx = g_109a2788;
    }
    else
    {
        ecx = t27;
        edx = g_109a2788;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (SqmdDMB_TraceDelta((uintptr_t)((struct o_10288970_v52 *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t29;
        {
            l_14.f_0 = t28;
            l_10.f_0 = ebx;
            l_c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-32, (*out_ecx), t30, (uintptr_t)(&g_103b9074), (*out_ebx), reg_edi, t30, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t30, (uintptr_t)(&g_103b9074)));
        }
        t31 = (uint32_t)(*out_ecx);
        t32 = (uint32_t)(*out_edx);
        ecx = t31;
        edx = t32;
    }
    esi = (uintptr_t)(((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x16c, 0x2d8)));
    goto L_10288b66;
L_10288aa1:;
    t33 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x4c, 0x98));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x8, 0x10)) = (uintptr_t)c_102908f0;
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0xc, 0x18)) = (uintptr_t)c_10290900;
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x10, 0x20)) = (uintptr_t)c_10290aa0;
    *out_ecx = ecx;
    *out_edx = t33;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-24) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t33, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x4c, 0x98)) = t34;
    t37 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x50, 0xa0));
    *out_edx = t36;
    {
        l_14.f_0 = (uintptr_t)arg1;
        l_10.f_0 = t33;
        pnx_callee_eax = (*out_eax);
        t38 = ((XI_AT(-32) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t37, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t39 = (*out_edx);
    t40 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x54, 0xa8));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x50, 0xa0)) = t38;
    *out_ecx = t40;
    {
        l_1c.f_0 = (uintptr_t)arg1;
        l_18.f_0 = t37;
        pnx_callee_eax = (*out_eax);
        t41 = ((XI_AT(-40) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t40, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t42 = (*out_ecx);
    t43 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x58, 0xb0));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x54, 0xa8)) = t41;
    *out_ecx = t42;
    *out_edx = t43;
    {
        l_24.f_0 = (uintptr_t)arg1;
        l_20.f_0 = t40;
        pnx_callee_eax = (*out_eax);
        t44 = ((XI_AT(-48) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t43, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x58, 0xb0)) = t44;
    t47 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x5c, 0xb8));
    *out_edx = t46;
    {
        l_2c.f_0 = (uintptr_t)arg1;
        l_28.f_0 = t43;
        pnx_callee_eax = (*out_eax);
        t48 = ((XI_AT(-56) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t47, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t49 = (*out_edx);
    t50 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x60, 0xc0));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x5c, 0xb8)) = t48;
    *out_ecx = t50;
    {
        l_34.f_0 = (uintptr_t)arg1;
        l_30.f_0 = t47;
        pnx_callee_eax = (*out_eax);
        t51 = ((XI_AT(-64) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t50, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x64, 0xc8));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x60, 0xc0)) = t51;
    *out_ecx = t52;
    *out_edx = t53;
    {
        l_3c.f_0 = (uintptr_t)arg1;
        l_38.f_0 = t50;
        pnx_callee_eax = (*out_eax);
        t54 = ((XI_AT(-72) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t53, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t55 = (*out_ecx);
    t56 = (*out_edx);
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x64, 0xc8)) = t54;
    t57 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0xac, 0x158));
    *out_edx = t56;
    {
        l_44.f_0 = (uintptr_t)arg1;
        l_40.f_0 = t53;
        pnx_callee_eax = (*out_eax);
        t58 = ((XI_AT(-80) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t57, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t59 = (*out_edx);
    t60 = *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0xb0, 0x160));
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0xac, 0x158)) = t58;
    *out_ecx = t60;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t61 = ((XI_AT(-24) sqmdDMBTextureLink((struct o_10288b90_0 *)arg1, t60, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t62 = (*out_ecx);
    *(uintptr_t *)((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0xb0, 0x160)) = t61;
    if (g_109a2788 == 0)
    {
        ecx = t62;
        edx = g_109a2788;
    }
    else
    {
        ecx = t62;
        edx = g_109a2788;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t63 = (SqmdDMB_TraceDelta((uintptr_t)((struct o_10288970_v52 *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        t64 = (*out_ecx);
        t65 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t64;
        {
            l_14.f_0 = t63;
            l_10.f_0 = ebx;
            l_c.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-32, (*out_ecx), t65, (uintptr_t)(&g_103b9058), (*out_ebx), reg_edi, t65, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t65, (uintptr_t)(&g_103b9058)));
        }
        t66 = (uint32_t)(*out_ecx);
        t67 = (uint32_t)(*out_edx);
        ecx = t66;
        edx = t67;
    }
    esi = (uintptr_t)(((unsigned char *)((struct o_10288970_v52 *)esi) + XI_BY(0x180, 0x300)));
    goto L_10288b66;
L_10288b79:;
    {
        l_c.f_0 = in_edi;
        sq_debug_printf(-20, (uintptr_t)(&g_103b9028), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b9028));
    }
    *out_ebx = in_ebx;
    return 0u;
}

#undef sq_debug_printf
#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBResolveShaders(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) sqmdDMBResolveShaders((void *)(uintptr_t)(a0), (struct o_10288970_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
