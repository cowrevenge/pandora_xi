/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098610 */
#define XI_TYPED
#include "RecvGmScitem_10098610.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "RecvGmScitem_forward_helper_100ae390.h"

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
uint32_t RecvGmScitem(struct o_10098610_0 *arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(uint8_t *)(uintptr_t)(xi_my + (-268)))
#define l_10b (*(uint8_t *)(uintptr_t)(xi_my + (-267)))
#define l_10a (*(uint8_t *)(uintptr_t)(xi_my + (-266)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_100013c0_t3 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_100013c0_t3 l_114;
    struct o_100013c0_t3 l_110;
    uint8_t l_10c;
    uint8_t l_10b;
    uint8_t l_10a;
    struct o_100013c0_t3 l_108;
    struct o_10005a40_v6146 l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_104;
    uint32_t loc_108;
    uint32_t t1;
    struct o_100024f0_v65 *t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    struct o_100024f0_v65 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_110.f_0 = in_ebx;
    l_114.f_0 = in_esi;
    l_10c = (uint8_t)0xbfu;
    l_10b = (uint8_t)0u;
    l_10a = (uint8_t)0u;
    t1 = (in_eax & 0xffff0000u) | arg3->f_58;
    if (((uint16_t)t1) >= 8u)
    {
        eax = t1;
        edx = in_edx;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        ebx = ((uint16_t)t1) << 4u;
        l_118.f_0 = in_ebp;
        l_11c.f_0 = in_edi;
        t2 = arg3->f_44;
        l_120.f_0 = t2;
        l_124.f_0 = (uintptr_t)(&arg3->p_48);
        l_128.f_0 = (uintptr_t)(&g_1035bb2c);
        l_12c.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        *out_edx = (uintptr_t)(&l_100);
        {
            l_124.f_0 = (uintptr_t)(&arg3->p_48);
            l_120.f_0 = t2;
            l_11c.f_0 = in_edi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((uint32_t)fn_10312031(-304, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1035bb2c), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1035bb2c)));
        }
        t3 = (*out_edx);
        l_120.f_0 = 0u;
        l_124.f_0 = 1u;
        l_128.f_0 = 0u;
        l_12c.f_0 = (uintptr_t)(&l_10c);
        l_130.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_10c);
        t4 = g_10578158;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (uint32_t)(XI_AT(-308) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t4, 1u, 0u, (struct o_101273c0_2 *)(&l_100), (uintptr_t)(&l_10c), 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)(*out_ebp), (*out_ebx), (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_ecx);
        l_104.f_0 = (uintptr_t)(&arg3->p_4);
        eax = t5;
        ecx = t6;
        ebp = 0u;
        esi = (uintptr_t)(&arg3->p_4);
        edi = (uint32_t)ebx << 5u;
        loc_104 = (uintptr_t)(&arg3->p_4);
    L_1009868c:;
        l_108.f_0 = *((uint32_t *)esi);
        edx = *((uint32_t *)esi);
        loc_108 = *((uint32_t *)esi);
        esi = 0u;
    L_10098694:;
        if (loc_108 & 1u)
        {
            t7 = ((ebp * 0x20u) + ((uint32_t)ebx * 0x20u)) + ((uint32_t)esi);
            l_120.f_0 = t7;
            *out_eax = t7;
            t8 = (XI_AT(-292) RecvGmScitem_forward_helper(t7, t7, ecx, edx));
            l_124.f_0 = t8;
            l_128.f_0 = (uint32_t)(edi + ((uint32_t)esi));
            l_12c.f_0 = (uintptr_t)(&g_1035bb20);
            l_130.f_0 = (uintptr_t)(&l_100);
            *out_ebx = ebx;
            *out_edx = (uintptr_t)(&l_100);
            {
                l_128.f_0 = (uint32_t)(edi + ((uint32_t)esi));
                l_124.f_0 = t8;
                l_120.f_0 = l_120.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                ((uint32_t)fn_10312031(-308, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1035bb20), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1035bb20)));
            }
            t9 = (*out_edx);
            l_120.f_0 = 0u;
            l_124.f_0 = 1u;
            l_128.f_0 = 0u;
            l_12c.f_0 = (uintptr_t)(&l_10c);
            l_130.f_0 = (uintptr_t)(&l_100);
            *out_ebx = ebx;
            *out_eax = (uintptr_t)(&l_10c);
            t10 = g_10578158;
            {
                pnx_callee_eax = (*out_eax);
                t11 = (uint32_t)(XI_AT(-308) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t10, 1u, 0u, (struct o_101273c0_2 *)(&l_100), (uintptr_t)(&l_10c), 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)(*out_ebp), (*out_ebx), (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t12 = (*out_ecx);
            eax = t11;
            ecx = t12;
        }
        l_108.f_0 = (uint32_t)(loc_108 >> 1u);
        if (((int32_t)(((uint32_t)esi) + 1u)) < 32)
        {
            edx = loc_108 >> 1u;
            esi = ((uint32_t)esi) + 1u;
            loc_108 = loc_108 >> 1u;
            goto L_10098694;
        }
        edx = loc_108 >> 1u;
        l_104.f_0 = (uint32_t)((uint32_t)loc_104 + 4u);
        if (((int32_t)(ebp + 1u)) < 16)
        {
            ebp = ebp + 1u;
            esi = (uint32_t)loc_104 + 4u;
            edi = edi + 0x20u;
            loc_104 = (uint32_t)loc_104 + 4u;
            goto L_1009868c;
        }
        ebp = l_118.f_0;
        edi = l_11c.f_0;
    }
    *out_ebx = in_ebx;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10a
#undef l_10b
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmScitem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a14) RecvGmScitem((struct o_10098610_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
