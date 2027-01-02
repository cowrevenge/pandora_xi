/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0ea0 */
#define XI_TYPED
#include "screenshot_make_filename_101d0ea0.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameTimeGet_101039e0.h"
#include "screenshot_write_jpeg_101d1100.h"
#include "screenshot_write_jpeg_alt_101d1000.h"
#include "sqLocalTime_101c8d10.h"
#include "xiGetTime_100dbe10.h"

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
uintptr_t screenshot_make_filename(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-512)))
#define l_100 (*(struct x_YkSoldier *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_100013c0_t3 l_230;
    struct o_100013c0_t3 l_22c;
    struct o_100013c0_t3 l_228;
    struct o_100013c0_t3 l_224;
    struct o_100013c0_t3 l_220;
    struct o_100013c0_t3 l_21c;
    struct o_100013c0_t3 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6146 l_20c;
    struct o_10005a40_v6732 l_208;
    struct o_100013c0_t3 l_204;
    struct o_10008020_v134 l_200;
    struct x_YkSoldier l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_ebx = l_204.f_0;
            *out_ebx = l_204.f_0;
            goto E_101d0eb2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101d0eb8;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101d0ec5;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f2d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f32;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f38;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f47;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f4f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f55;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f5a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f60;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f68;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f72;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f89;
        case 15:
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0f97;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0fa4;
        case 17:
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0faf;
        case 18:
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0fb4;
        case 19:
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0fbc;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0fc4;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0fdb;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0fe8;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d8340_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            goto E_101d0ff3;
        default:
            break;
    }
    l_204.f_0 = in_ebx;
    l_200.f_0_1 = (uint8_t)0u;
    *out_edx = in_edx;
    t1 = (XI_AT(-520) xiGetTime(0u, (void *)self, (*out_edx), out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101d0eb2:;
    l_208.f_0 = eax;
    *out_eax = eax;
    {
        l_204.f_0 = in_ebx;
        l_200.f_0_4 = l_200.f_0_4;
        t4 = (XI_AT(-524) sqLocalTime((*out_edx), (*out_esi), eax, out_ecx, out_edx));
    }
    eax = t4;
E_101d0eb8:;
    if (((struct o_100d8340_9 *)eax) == 0)
    {
        ecx = (uintptr_t)((struct o_100d8340_9 *)eax);
        esi = (uint32_t)in_esi;
    }
    else
    {
        ecx = (uintptr_t)((struct o_100d8340_9 *)eax);
    E_101d0ec5:;
        l_208.f_0 = in_esi;
        t5 = xi_divs((uint32_t)((int8_t)g_1066317a), 0xau);
        t6 = xi_mods((uint32_t)((int8_t)g_1066317a), 0xau);
        l_20c.f_0 = (uint32_t)(t6 + 0x61u);
        l_210.f_0 = ((struct o_100d8340_v130 *)ecx)->f_0;
        t7 = ((struct o_100d8340_v130 *)ecx)->f_4;
        l_214.f_0 = t7;
        t8 = ((struct o_100d8340_v130 *)ecx)->f_8;
        l_218.f_0 = t8;
        t9 = ((struct o_100d8340_v130 *)ecx)->f_c;
        l_21c.f_0 = t9;
        t10 = ((struct o_100d8340_v130 *)ecx)->f_10 + 1u;
        l_220.f_0 = t10;
        t11 = xi_divs(((struct o_100d8340_v130 *)ecx)->f_14 + 0x76cu, 0x64u);
        t12 = xi_mods(((struct o_100d8340_v130 *)ecx)->f_14 + 0x76cu, 0x64u);
        l_224.f_0 = t12;
        t13 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c3a6;
        l_228.f_0 = t13;
        t14 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c3a5;
        l_22c.f_0 = t14;
        t15 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c3a4;
        l_230.f_0 = t15;
        l_234.f_0 = (uintptr_t)(&g_1037e8b8);
        l_238.f_0 = (uintptr_t)(&l_200);
        *out_ebx = 0u;
        *out_eax = (uintptr_t)(&l_200);
        *out_ecx = t14;
        *out_edx = t15;
        {
            l_230.f_0 = t15;
            l_22c.f_0 = t14;
            l_228.f_0 = t13;
            pnx_callee_eax = (*out_eax);
            t16 = ((uint32_t)fn_10312031(-572, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_1037e8b8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_1037e8b8)));
        }
        t17 = (uint32_t)(*out_ecx);
        t18 = (uint32_t)(*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    E_101d0f2d:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t19 = ((XI_AT(-572) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t20 = (uint32_t)(*out_ecx);
        t21 = (uint32_t)(*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_101d0f32:;
        l_23c.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t22 = (ntGameMinGet(eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t23 = (uint32_t)(*out_edx);
        eax = t22;
        edx = t23;
    E_101d0f38:;
        if ((uint32_t)((int8_t)g_1037e862) != eax)
        {
            ecx = (uint32_t)((int8_t)g_1037e862);
            esi = l_208.f_0;
        E_101d0f4f:;
            g_1066317a = (uint8_t)0u;
        }
        else
        {
            ecx = (uint32_t)((int8_t)g_1037e862);
            esi = l_208.f_0;
        E_101d0f47:;
            t24 = g_1066317a;
            g_1066317a = (uint8_t)((uint8_t)(t24 + 1u));
        }
    E_101d0f55:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t25 = ((XI_AT(-520) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t26 = (uint32_t)(*out_ecx);
        t27 = (uint32_t)(*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
    E_101d0f5a:;
        l_208.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (ntGameMinGet(eax, &pnx_callee_eax), pnx_callee_eax);
        }
        t29 = (*out_ecx);
        eax = t28;
        ecx = t29;
    E_101d0f60:;
        g_1037e862 = (uint8_t)((uint8_t)eax);
    }
E_101d0f68:;
    t30 = l_200.f_0_1;
    if (((uint8_t)t30) == 0u)
    {
        goto L_101d0ff3;
    }
E_101d0f72:;
    l_208.f_0 = (uintptr_t)(&l_200);
    l_20c.f_0 = (uintptr_t)(&g_1037e8b0);
    l_210.f_0 = (uintptr_t)(&l_100);
    *out_ebx = 0u;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_200);
    {
        l_208.f_0 = (uintptr_t)(&l_200);
        l_204.f_0 = l_204.f_0;
        l_200.f_0_4 = l_200.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-532, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037e8b0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037e8b0)));
    }
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    ecx = t31;
    edx = t32;
E_101d0f89:;
    if (arg1 != 0)
    {
        goto L_101d0faf;
    }
E_101d0f97:;
    l_208.f_0 = (uintptr_t)(&l_100);
    *out_ebx = 0u;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t33 = ((XI_AT(-524) screenshot_write_jpeg_alt((uintptr_t)(&l_100), &pnx_callee_eax, out_ecx, out_edx, (uint32_t)(*out_ebx))), (uint32_t)pnx_callee_eax);
    }
    eax = t33;
E_101d0fa4:;
    *out_ebx = l_204.f_0;
    *out_esi = esi;
    return eax;
L_101d0faf:;
E_101d0faf:;
    if (arg1 != 1u)
    {
        eax = arg1;
        goto L_101d0ff3;
    }
E_101d0fb4:;
    t34 = g_10456ae0.f_0;
    if (((uint8_t)t34) == 0u)
    {
        eax = arg1;
        goto L_101d0ff3;
    }
E_101d0fbc:;
    t35 = g_10456a84;
    if (t35 == 0u)
    {
        eax = arg1;
        goto L_101d0ff3;
    }
E_101d0fc4:;
    l_208.f_0 = (uintptr_t)(&l_200);
    l_20c.f_0 = (uintptr_t)(&g_1037e89c);
    l_210.f_0 = (uintptr_t)(&l_100);
    *out_ebx = 0u;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_200);
    {
        l_208.f_0 = (uintptr_t)(&l_200);
        l_204.f_0 = l_204.f_0;
        l_200.f_0_4 = l_200.f_0_4;
        pnx_callee_eax = (*out_eax);
        t36 = ((uint32_t)fn_10312031(-532, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037e89c), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037e89c)));
    }
    t37 = (uint32_t)(*out_edx);
    eax = t36;
    edx = t37;
E_101d0fdb:;
    l_214.f_0 = (uintptr_t)(&l_100);
    *out_ebx = 0u;
    *out_esi = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t38 = ((XI_AT(-536) screenshot_write_jpeg((uintptr_t)(&l_100), &pnx_callee_eax, out_ecx, out_edx, (uint32_t)(*out_ebx))), (uint32_t)pnx_callee_eax);
    }
    eax = t38;
E_101d0fe8:;
    *out_ebx = l_204.f_0;
    *out_esi = esi;
    return eax;
L_101d0ff3:;
E_101d0ff3:;
    *out_ebx = l_204.f_0;
    *out_esi = esi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef fn_10312031
#undef l_100
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c

/* the judge's shim includes this file and calls it with 32-bit words */
#define screenshot_make_filename(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) screenshot_make_filename(((a0) == 0x101d0eb2u ? 1u : (a0) == 0x101d0eb8u ? 2u : (a0) == 0x101d0ec5u ? 3u : (a0) == 0x101d0f2du ? 4u : (a0) == 0x101d0f32u ? 5u : (a0) == 0x101d0f38u ? 6u : (a0) == 0x101d0f47u ? 7u : (a0) == 0x101d0f4fu ? 8u : (a0) == 0x101d0f55u ? 9u : (a0) == 0x101d0f5au ? 10u : (a0) == 0x101d0f60u ? 11u : (a0) == 0x101d0f68u ? 12u : (a0) == 0x101d0f72u ? 13u : (a0) == 0x101d0f89u ? 14u : (a0) == 0x101d0f97u ? 15u : (a0) == 0x101d0fa4u ? 16u : (a0) == 0x101d0fafu ? 17u : (a0) == 0x101d0fb4u ? 18u : (a0) == 0x101d0fbcu ? 19u : (a0) == 0x101d0fc4u ? 20u : (a0) == 0x101d0fdbu ? 21u : (a0) == 0x101d0fe8u ? 22u : (a0) == 0x101d0ff3u ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
