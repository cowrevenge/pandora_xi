/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10288c40 */
#define XI_TYPED
#include "sqmdDMBResolveStrings_10288c40.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "sqmdDMBAlignMem_102886a0.h"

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
uintptr_t sqmdDMBResolveStrings(void *self, struct o_10288c40_1 *arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t3;
    void *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)self;
        edx = g_109a2788;
    }
    else
    {
        edx = g_109a2788;
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (SqmdDMB_TraceDelta(arg2, &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        {
            l_18.f_0 = t1;
            l_14.f_0 = arg2;
            l_10.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-36, (*out_ecx), t3, (uintptr_t)(&g_103b9190), (*out_ebx), reg_edi, t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t3, (uintptr_t)(&g_103b9190)));
        }
        t4 = ((void *)(*out_ecx));
        t5 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)t4;
        edx = t5;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t6 = (XI_AT(-24) sqmdDMBAlignMem(((void *)(*out_ecx)), arg2, (*out_eax), reg_esi, out_ecx, out_edx));
    }
    t7 = (*out_ecx);
    if (((int32_t)arg1->f_7c) <= 0)
    {
        edx = g_109a2788;
        esi = t6;
        goto L_10288cfd;
    }
    ecx = t7;
    edx = g_109a2788;
    ebp = 0u;
    esi = t6;
L_10288c85:;
    if (edx != 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t9;
        {
            l_18.f_0 = t8;
            l_14.f_0 = esi;
            l_10.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-36, (*out_ecx), t10, (uintptr_t)(&g_103b9174), (*out_ebx), reg_edi, t10, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t10, (uintptr_t)(&g_103b9174)));
        }
        t11 = (uint32_t)(*out_ecx);
        ecx = t11;
    }
    arg1->f_70[(int32_t)ebp] = esi;
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t12 = (uintptr_t)(((unsigned char *)esi + ((int32_t)(~((uint32_t)ecx)))));
    if (((uint32_t)t12 & 3u) == 0u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = g_109a2788;
        esi = t12;
    }
    else
    {
        eax = (uint32_t)t12 & 3u;
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = g_109a2788;
        esi = t12;
        if (edx == 0)
        {
            edi = 4u - eax;
        }
        else
        {
            edi = 4u - eax;
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t13 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), pnx_callee_eax);
            }
            t14 = (uint32_t)(*out_ecx);
            t15 = (*out_edx);
            *out_ebx = (uintptr_t)arg1;
            *out_ecx = t14;
            {
                l_18.f_0 = t13;
                l_14.f_0 = edi;
                l_10.f_0 = in_edi;
                ((uint32_t)fn_10314d95(-36, (*out_ecx), t15, (uintptr_t)(&g_103b8850), (*out_ebx), reg_edi, t15, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t15, (uintptr_t)(&g_103b8850)));
            }
            t16 = (uint32_t)(*out_ecx);
            ecx = t16;
            edx = g_109a2788;
        }
        if (((uint32_t)edi) != 0u)
        {
            esi = (uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)edi))));
        }
    }
    if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_7c))
    {
        ebp = ebp + 1u;
        goto L_10288c85;
    }
L_10288cfd:;
    if (((int32_t)arg1->f_7c) >= ((int32_t)arg1->f_80))
    {
        ecx = arg1->f_80;
        goto L_10288d26;
    }
    eax = arg1->f_7c;
L_10288d0a:;
    arg1->f_70[(int32_t)eax] = 0u;
    if (((int32_t)(eax + 1u)) < ((int32_t)arg1->f_80))
    {
        eax = eax + 1u;
        goto L_10288d0a;
    }
    ecx = arg1->f_80;
    edx = g_109a2788;
L_10288d26:;
    if (((int32_t)arg1->f_90) <= 0)
    {
        goto L_10288db0;
    }
    ebp = 0u;
L_10288d32:;
    if (edx != 0)
    {
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t18 = (uint32_t)(*out_ecx);
        t19 = (*out_edx);
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t18;
        {
            l_18.f_0 = t17;
            l_14.f_0 = esi;
            l_10.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-36, (*out_ecx), t19, (uintptr_t)(&g_103b9158), (*out_ebx), reg_edi, t19, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t19, (uintptr_t)(&g_103b9158)));
        }
        t20 = (uint32_t)(*out_ecx);
        ecx = t20;
    }
    arg1->f_84[(int32_t)ebp] = esi;
    t21 = g_109a2788;
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t22 = (uintptr_t)(((unsigned char *)esi + ((int32_t)(~((uint32_t)ecx)))));
    if (((uint32_t)t22 & 3u) == 0u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = t21;
        esi = t22;
    }
    else
    {
        eax = (uint32_t)t22 & 3u;
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = t21;
        esi = t22;
        if (edx == 0)
        {
            edi = 4u - eax;
        }
        else
        {
            edi = 4u - eax;
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t23 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), pnx_callee_eax);
            }
            t24 = (uint32_t)(*out_ecx);
            t25 = (*out_edx);
            *out_ebx = (uintptr_t)arg1;
            *out_ecx = t24;
            {
                l_18.f_0 = t23;
                l_14.f_0 = edi;
                l_10.f_0 = in_edi;
                ((uint32_t)fn_10314d95(-36, (*out_ecx), t25, (uintptr_t)(&g_103b8850), (*out_ebx), reg_edi, t25, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t25, (uintptr_t)(&g_103b8850)));
            }
            t26 = (uint32_t)(*out_ecx);
            ecx = t26;
            edx = g_109a2788;
        }
        if (((uint32_t)edi) != 0u)
        {
            esi = (uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)edi))));
        }
    }
    if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_90))
    {
        ebp = ebp + 1u;
        goto L_10288d32;
    }
L_10288db0:;
    if (((int32_t)arg1->f_90) >= ((int32_t)arg1->f_94))
    {
        goto L_10288dd9;
    }
    eax = arg1->f_90;
L_10288dc0:;
    arg1->f_84[(int32_t)eax] = 0u;
    if (((int32_t)(eax + 1u)) < ((int32_t)arg1->f_94))
    {
        eax = eax + 1u;
        goto L_10288dc0;
    }
L_10288dd9:;
    *out_ebx = in_ebx;
    return esi;
}

#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBResolveStrings(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) sqmdDMBResolveStrings((void *)(uintptr_t)(a0), (struct o_10288c40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
