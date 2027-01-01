/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ade0 */
#define XI_TYPED
#include "Blend_Update_1018ade0.h"
#include "Blend_AllocResult_1018aeb0.h"
#include "Blend_FreeResult_1018ada0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SubtractFrameScale_1018c290.h"

/* not converted yet: Env_BlendKeys */
#ifdef XI_JUDGE32
#include "Env_BlendKeys_10189490.h"
#ifdef XI_STACK
#define Env_BlendKeys(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (Env_BlendKeys)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define Env_BlendKeys(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (Env_BlendKeys)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void Env_BlendKeys(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Env_BlendKeys(sp, ...) (Env_BlendKeys)(__VA_ARGS__)
#endif
/* not converted yet: Env_BlendTimeOfDay */
#ifdef XI_JUDGE32
#include "Env_BlendTimeOfDay_1018a340.h"
#ifdef XI_STACK
#define Env_BlendTimeOfDay(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) (Env_BlendTimeOfDay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define Env_BlendTimeOfDay(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) (Env_BlendTimeOfDay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void Env_BlendTimeOfDay(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Env_BlendTimeOfDay(sp, ...) (Env_BlendTimeOfDay)(__VA_ARGS__)
#endif
/* not converted yet: YmCombineWeather_Release */
#ifdef XI_JUDGE32
#include "YmCombineWeather_Release_1018abf0.h"
#ifdef XI_STACK
#define YmCombineWeather_Release(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (YmCombineWeather_Release)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define YmCombineWeather_Release(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (YmCombineWeather_Release)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void YmCombineWeather_Release(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmCombineWeather_Release(sp, ...) (YmCombineWeather_Release)(__VA_ARGS__)
#endif
void Blend_Update(uint32_t pnx_entry, struct o_1018ade0_1 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, struct o_101874f0_v130 *machine_edi, struct o_1018ade0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    double d21;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_101874a0_v59 *t14;
    uintptr_t t15;
    struct o_101874a0_v59 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_1018ade0_v160 *t20;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1018adef;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018adf4;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018adfe;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ae09;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ae14;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ae1b;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ae32;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ae47;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ae68;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ae6f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ade0_16 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018aea9;
        default:
            break;
    }
    if (self->f_8 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_8;
    E_1018adef:;
        ((XI_AT(-24) Blend_Update(0u, (struct o_1018ade0_1 *)((struct o_1018ade0_16 *)ecx), in_eax, (uint32_t)(*out_ebx), (*out_edi), in_edx, (*out_esi), (uint32_t)(*out_ebx), (struct o_101874f0_v130 *)(*out_edi), (struct o_1018ade0_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t1 = (*out_edx);
        edx = t1;
    }
E_1018adf4:;
    if (self->f_14 == 0)
    {
        eax = self->f_14;
    E_1018ae14:;
        if (self->f_8 != 0)
        {
            edi = (uintptr_t)self->f_8;
        E_1018ae1b:;
            *out_ebx = (uintptr_t)(&self->f_14);
            *out_eax = eax;
            *out_edx = edx;
            t6 = (YmCombineWeather_Release(-24, 0x0u, (uintptr_t)((struct o_101874f0_v130 *)edi), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            *out_edx = t8;
            t9 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_101874f0_v130 *)edi), out_edx);
            t10 = (*out_edx);
            self->f_8 = 0;
            eax = t9;
            edx = t10;
        }
    }
    else
    {
        eax = self->f_14;
    E_1018adfe:;
        *out_edx = edx;
        t2 = Time_SubtractFrameScale((struct o_10037ef0_v12 *)(&self->f_14), eax, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t3 = (uint32_t)(*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
        E_1018ae09:;
            *out_eax = eax;
            *out_edx = edx;
            t4 = Time_Normalize((struct o_10037ef0_v12 *)(&self->f_14), 0u, (*out_eax), (*out_edx), out_edx);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
E_1018ae32:;
    *(uint32_t *)&self->f_1c = 0x3f800000u;
    (Env_BlendTimeOfDay(-24, (uintptr_t)self, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    if (self->f_8 != 0)
    {
        ecx = (uintptr_t)self->f_8;
    E_1018ae47:;
        t11 = self->f_18;
        t12 = (uint32_t)t11 - (uint32_t)self->f_14;
        t13 = self->f_14;
        self->f_1c = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t12)) / ((double)((int32_t)t11))));
        if (((struct o_1018ade0_v131 *)ecx)->f_20 != 0)
        {
            eax = ((struct o_1018ade0_v131 *)ecx)->f_20;
            edx = t13;
        E_1018ae68:;
            if (self->f_20 != 0)
            {
                ecx = self->f_20;
            E_1018ae6f:;
                {
                    l_1c.f_0 = eax;
                    l_18.f_0 = ecx;
                    *out_ecx = (uintptr_t)self;
                    *out_edx = edx;
                    t14 = (XI_AT(-32) Blend_AllocResult(eax, out_ecx, out_edx));
                }
                t15 = *(uint32_t *)&self->f_1c;
                t16 = self->f_8->f_20;
                t17 = self->f_20;
                *out_eax = t17;
                *out_edx = (uintptr_t)t16;
                t18 = (Env_BlendKeys(-36, (uintptr_t)t14, t17, (uintptr_t)t16, t15, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                t19 = (*out_edx);
                Blend_FreeResult((struct o_1018ada0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
                t20 = self->f_8;
                d21 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)self->f_1c));
                self->f_20 = (uintptr_t)t14;
                t20->f_1c = (float)((float)d21);
            }
        }
    }
E_1018aea9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef Env_BlendKeys
#undef Env_BlendTimeOfDay
#undef YmCombineWeather_Release
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Blend_Update(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) Blend_Update(((a0) == 0x1018adefu ? 1u : (a0) == 0x1018adf4u ? 2u : (a0) == 0x1018adfeu ? 3u : (a0) == 0x1018ae09u ? 4u : (a0) == 0x1018ae14u ? 5u : (a0) == 0x1018ae1bu ? 6u : (a0) == 0x1018ae32u ? 7u : (a0) == 0x1018ae47u ? 8u : (a0) == 0x1018ae68u ? 9u : (a0) == 0x1018ae6fu ? 10u : (a0) == 0x1018aea9u ? 11u : 0u), (struct o_1018ade0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_101874f0_v130 *)(uintptr_t)(a8), (struct o_1018ade0_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
