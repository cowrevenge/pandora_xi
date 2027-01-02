/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079d40 */
#define XI_TYPED
#include "cmd_do_AddSystemString_10079d40.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "StringPageDestroyAll_10152f20.h"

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
uint32_t cmd_do_AddSystemString(uint32_t pnx_entry, uintptr_t self, struct o_10079d40_2 *arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uint8_t *)(uintptr_t)(xi_my + (-272)))
#define l_10f (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-271)))
#define l_10b (*(uint8_t *)(uintptr_t)(xi_my + (-267)))
#define l_10a (*(uint8_t *)(uintptr_t)(xi_my + (-266)))
#define l_100 (*(uint8_t *)(uintptr_t)(xi_my + (-256)))
#define l_ff (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-255)))
#else
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6146 l_120;
    struct o_10005a40_v6146 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_10008020_v134 l_114;
    uint8_t l_110;
    struct o_100013c0_t3 l_10f;
    uint8_t l_10b;
    uint8_t l_10a;
    uint8_t l_100;
    struct o_10001520_v178 l_ff;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_124;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    void *t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    struct o_100024f0_v65 *t29;
    uintptr_t t3;
    uint32_t t30;
    void *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_124 = l_124.f_0;
            goto E_10079d95;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079dc0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079dfd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_ebx = l_120.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_ebx = l_120.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079e13;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_ebx = l_120.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_ebx = l_120.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079e22;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_ebx = l_120.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_ebx = l_120.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079e27;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_ebx = l_120.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_ebx = l_120.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079e32;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_ebx = l_120.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_ebx = l_120.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079e3e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_ebx = l_120.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_ebx = l_120.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079e49;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_ebx = l_120.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_ebx = l_120.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079e4e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_ebx = l_120.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_ebx = l_120.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079e52;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079e71;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_124 = l_124.f_0;
            in_edi = l_11c.f_0;
            in_esi = l_118.f_0;
            *out_edi = l_11c.f_0;
            *out_esi = l_118.f_0;
            goto E_10079ed0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_124 = l_124.f_0;
            goto E_10079ee7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_10079eef;
        default:
            break;
    }
    if (g_1047d3a0 & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_1047d3a0;
        l_118.f_0 = 0x5eu;
        l_11c.f_0 = 0xcu;
        g_1047d3a0 = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5eu, (*out_edx), 0xcu, 0x5eu, &pnx_callee_eax, out_ecx, out_edx);
        t2 = ((void *)(*out_ecx));
        t3 = (*out_edx);
        l_120.f_0 = 0x5fu;
        l_124.f_0 = 0xcu;
        g_1047d4b0[0] = t1;
        *out_ecx = (uintptr_t)t2;
        *out_edx = t3;
        t4 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5fu, (*out_edx), 0xcu, 0x5fu, &pnx_callee_eax, out_ecx, out_edx);
        t5 = ((void *)(*out_ecx));
        t6 = (*out_edx);
        l_128.f_0 = 0x60u;
        l_12c.f_0 = 0xcu;
        g_1047d4b4 = t4;
        *out_ecx = (uintptr_t)t5;
        *out_edx = t6;
        t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x60u, (*out_edx), 0xcu, 0x60u, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (uintptr_t)((void *)(*out_ecx));
        t9 = (*out_edx);
        l_130.f_0 = 0x61u;
        l_134.f_0 = 0xcu;
        g_1047d4b8 = t7;
        *out_edx = t9;
        t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0x61u, (*out_edx), 0xcu, 0x61u, &pnx_callee_eax, out_ecx, out_edx);
        t11 = (*out_edx);
        g_1047d4bc = t10;
        eax = t10;
        edx = t11;
    }
E_10079d95:;
    l_118.f_0 = in_esi;
    l_11c.f_0 = in_edi;
    l_100 = (uint8_t)g_103d3c84.f_0_1;
    edi = (uintptr_t)(&l_ff);
    eax = 0u;
    ecx = 0x3fu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t12 = arg2->f_4;
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    if (((uint16_t)t12) != 0u)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | t12;
    E_10079dfd:;
        l_120.f_0 = in_ebx;
        t19 = arg2->f_6;
        *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 1)) = (uint8_t)((uint8_t)(t19 + 1u));
        if (((uint16_t)ecx) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t19;
        E_10079e22:;
            if (((uint8_t)((uint32_t)ecx >> 8u)) != 0u)
            {
                goto L_10079e32;
            }
        E_10079e27:;
            l_114.f_0_1 = (uint8_t)9u;
            *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0xffu;
        L_10079e4e:;
        E_10079e4e:;
            *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 3)) = (uint8_t)((uint8_t)ecx);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t19;
        E_10079e13:;
            l_114.f_0_1 = (uint8_t)8u;
            *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)0xffu;
            *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 3)) = (uint8_t)0xffu;
        }
    L_10079e52:;
    E_10079e52:;
        t20 = l_114.f_0_4;
        l_110 = (uint8_t)0xfdu;
        l_10b = (uint8_t)0xfdu;
        t21 = arg2->f_7;
        l_10f.f_0 = t20;
        l_10a = (uint8_t)0u;
        if (((uint8_t)eax) == ((uint8_t)t21))
        {
        E_10079ed0:;
            l_120.f_0 = (uintptr_t)(&l_110);
            l_124.f_0 = 0x69u;
            l_128.f_0 = 0xau;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)(&l_110);
            t35 = StringPageDestroyAll((void *)((uint8_t *)(*out_ecx)), 0x69u, (*out_edx), 0xau, 0x69u, &pnx_callee_eax, out_ecx, out_edx);
            t36 = (*out_ecx);
            l_124.f_0 = t35;
            l_128.f_0 = (uintptr_t)(&l_100);
            eax = t35;
            ecx = t36;
            edx = (uintptr_t)(&l_100);
            loc_124 = t35;
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | t21;
        E_10079e71:;
            t22 = g_1047d4b0[(uint8_t)ecx];
            l_120.f_0 = t22;
            l_124.f_0 = (uintptr_t)(&arg2->p_48);
            t23 = g_1047d4b0[(uint8_t)eax];
            l_128.f_0 = t23;
            l_12c.f_0 = (uintptr_t)(&arg2->p_8);
            l_130.f_0 = 0x68u;
            l_134.f_0 = 0xau;
            *out_eax = (uint8_t)eax;
            *out_ecx = (uintptr_t)(&arg2->p_48);
            *out_edx = t23;
            t24 = StringPageDestroyAll(((void *)(*out_ecx)), 0x68u, (*out_edx), 0xau, 0x68u, &pnx_callee_eax, out_ecx, out_edx);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            l_130.f_0 = t24;
            l_134.f_0 = (uintptr_t)(&l_100);
            *out_eax = (uintptr_t)(&l_100);
            *out_edx = t26;
            {
                l_12c.f_0 = (uintptr_t)(&arg2->p_8);
                l_128.f_0 = l_128.f_0;
                l_124.f_0 = (uintptr_t)(&arg2->p_48);
                pnx_callee_eax = (*out_eax);
                t27 = ((uint32_t)fn_10312031(-312, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t24, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t24));
            }
            t28 = (*out_edx);
            l_120.f_0 = (uintptr_t)(&l_100);
            t29 = g_10578158;
            t30 = (XI_AT(-292) CTkMsgWinData_AddSystemString((uintptr_t)t29, (uintptr_t)(&l_100), 0u, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax));
            t31 = ((void *)(*out_ecx));
            l_120.f_0 = (uintptr_t)(&l_110);
            l_124.f_0 = 0x6au;
            l_128.f_0 = 0xau;
            *out_ecx = (uintptr_t)t31;
            *out_edx = (uintptr_t)(&l_110);
            t32 = StringPageDestroyAll(((void *)(*out_ecx)), 0x6au, (*out_edx), 0xau, 0x6au, &pnx_callee_eax, out_ecx, out_edx);
            t33 = (*out_ecx);
            t34 = (*out_edx);
            l_124.f_0 = t32;
            l_128.f_0 = (uintptr_t)(&l_100);
            eax = (uintptr_t)(&l_100);
            ecx = t33;
            edx = t34;
            loc_124 = t32;
        }
    E_10079ee7:;
        *out_edx = edx;
        {
            l_120.f_0 = (uintptr_t)(&l_110);
            l_11c.f_0 = l_11c.f_0;
            l_118.f_0 = l_118.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-300, 0x0u, (*out_ecx), (uintptr_t)(&l_100), loc_124, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), loc_124));
        }
        t37 = (*out_edx);
        edx = t37;
    }
    else
    {
    E_10079dc0:;
        t13 = g_1047d4b0[arg2->f_7];
        l_120.f_0 = t13;
        t14 = g_1047d4b0[arg2->f_6];
        l_124.f_0 = t14;
        l_128.f_0 = (uintptr_t)(&arg2->p_8);
        l_12c.f_0 = 0x67u;
        l_130.f_0 = 0xau;
        *out_eax = arg2->f_6;
        *out_ecx = t14;
        t15 = arg2->f_6;
        t16 = StringPageDestroyAll((void *)(*out_ecx), 0x67u, (*out_edx), 0xau, 0x67u, &pnx_callee_eax, out_ecx, out_edx);
        t17 = (*out_ecx);
        l_12c.f_0 = t16;
        l_130.f_0 = (uintptr_t)(&l_100);
        *out_edx = (uintptr_t)(&l_100);
        {
            l_128.f_0 = (uintptr_t)(&arg2->p_8);
            l_124.f_0 = l_124.f_0;
            l_120.f_0 = l_120.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((uint32_t)fn_10312031(-308, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t16, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t16));
        }
        t18 = (*out_edx);
        edx = t18;
    }
E_10079eef:;
    l_120.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = edx;
    t38 = (XI_AT(-292) CTkMsgWinData_AddSystemString((uintptr_t)g_10578158, (uintptr_t)(&l_100), 0u, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax));
    t39 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = l_118.f_0;
    *out_edi = l_11c.f_0;
    *out_edx = t39;
    return t38;
L_10079e32:;
E_10079e32:;
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 2)) = (uint8_t)((uint8_t)((uint32_t)ecx >> 8u));
    if (((uint8_t)ecx) != 0u)
    {
        goto L_10079e49;
    }
E_10079e3e:;
    l_114.f_0_1 = (uint8_t)0xau;
    *((uint8_t *)((unsigned char *)&l_114.f_0_4 + 3)) = (uint8_t)0xffu;
    goto L_10079e52;
L_10079e49:;
E_10079e49:;
    l_114.f_0_1 = (uint8_t)7u;
    goto L_10079e4e;
    return 0u;
}

#undef fn_10312031
#undef l_100
#undef l_10a
#undef l_10b
#undef l_10f
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_ff

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_do_AddSystemString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) cmd_do_AddSystemString(((a0) == 0x10079d95u ? 1u : (a0) == 0x10079dc0u ? 2u : (a0) == 0x10079dfdu ? 3u : (a0) == 0x10079e13u ? 4u : (a0) == 0x10079e22u ? 5u : (a0) == 0x10079e27u ? 6u : (a0) == 0x10079e32u ? 7u : (a0) == 0x10079e3eu ? 8u : (a0) == 0x10079e49u ? 9u : (a0) == 0x10079e4eu ? 10u : (a0) == 0x10079e52u ? 11u : (a0) == 0x10079e71u ? 12u : (a0) == 0x10079ed0u ? 13u : (a0) == 0x10079ee7u ? 14u : (a0) == 0x10079eefu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10079d40_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
