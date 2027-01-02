/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019a50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MotionQueue_ApplyPolicy_10019a50.h"
#include "SampleAnimationTrack_Live_10019ee0.h"
#include "SampleAnimationTrack_ToBuffer_10019b30.h"

uintptr_t MotionQueue_ApplyPolicy(uint32_t pnx_entry, struct o_10019a50_1 *self, struct o_10019a50_2 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uint32_t machine_ebp, struct o_10019a50_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, float arg_0xc, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d1;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            goto E_10019a74;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_4 = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            goto E_10019a7d;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            *out_esi = l_18.f_0;
            goto E_10019a83;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            *out_esi = l_18.f_0;
            goto E_10019a99;
        case 5:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            *out_esi = l_18.f_0;
            goto E_10019aa3;
        case 6:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            *out_esi = l_18.f_0;
            goto E_10019aab;
        case 7:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            *out_esi = l_18.f_0;
            goto E_10019aae;
        case 8:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            *out_esi = l_18.f_0;
            goto E_10019ac5;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            *out_esi = l_18.f_0;
            goto E_10019ad9;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            *out_esi = l_18.f_0;
            goto E_10019ae2;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            *out_esi = l_18.f_0;
            goto E_10019af6;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_c.f_0;
            *out_edi = l_10;
            goto E_10019af8;
        default:
            break;
    }
    d1 = (double)xi_as_f32((uint32_t)arg3);
    t2 = (uint32_t)((int16_t)self->f_32_2);
    if (!(d1 < ((double)g_1032a1a8)))
    {
        ecx = t2;
        loc_4 = t2;
    E_10019a74:;
        if (ecx != 0)
        {
        E_10019a7d:;
            eax = (uintptr_t)(((unsigned char *)self + XI_BY(0x3a, 0x6e)));
            edx = in_edx;
            edi = 0u;
            loc_8 = (uintptr_t)(((unsigned char *)self + XI_BY(0x3a, 0x6e)));
        L_10019a83:;
        E_10019a83:;
            if (((int8_t)(*((uint8_t **)eax))[(int32_t)((uint32_t)g_1045f028)]) < 0)
            {
                esi = (uintptr_t)(*((uint8_t **)eax));
                eax = ((uint32_t)g_1045f028 & 0xffffff00u) | (*((uint8_t **)eax))[(int32_t)((uint32_t)g_1045f028)];
            E_10019a99:;
                if (((uint32_t)eax & 0x40u) == 0x40u)
                {
                    edx = ((uint32_t)edx & 0xffffff00u) | ((uint32_t)eax & 0x40u);
                }
                else
                {
                    edx = ((uint32_t)edx & 0xffffff00u) | ((uint32_t)eax & 0x40u);
                E_10019aa3:;
                    if (((uint32_t)eax & 0x3fu) == 0u)
                    {
                        eax = (uint32_t)eax & 0x3fu;
                    E_10019ac5:;
                        *out_edx = arg1;
                        t4 = (XI_AT(-48) SampleAnimationTrack_ToBuffer((struct o_10019b30_0 *)self, (struct o_10019b30_1 *)arg4, eax, (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), arg1, edi, esi, arg2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        t5 = (*out_edx);
                        if (((uint8_t)t4) == 0u)
                        {
                            edx = t5;
                        }
                        else
                        {
                            edx = t5;
                        E_10019ad9:;
                            ((uint8_t *)esi)[(int32_t)((uint32_t)g_1045f028)] = (uint8_t)(((uint8_t *)esi)[(int32_t)((uint32_t)g_1045f028)] | 1u);
                        }
                    }
                    else
                    {
                        eax = (uint32_t)eax & 0x3fu;
                    E_10019aab:;
                        if (eax == 1u)
                        {
                        E_10019aae:;
                            *out_edx = edx;
                            (XI_AT(-52) SampleAnimationTrack_Live(0u, (struct o_10019ee0_1 *)self, arg3, (struct o_10019ee0_3 *)arg4, esi, arg3, (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), in_sf, (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (struct o_10019ee0_1 *)(*out_esi), arg1, (uintptr_t)((uintptr_t *)edi), arg2, xi_as_f32((uint32_t)arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            t3 = (*out_edx);
                            edx = t3;
                        }
                    }
                }
            }
        E_10019ae2:;
            if (((uint32_t)edi + 1u) < loc_4)
            {
                eax = (uint32_t)loc_8 + 0x54u;
                edi = (uint32_t)edi + 1u;
                loc_8 = (uint32_t)loc_8 + 0x54u;
                goto L_10019a83;
            }
        E_10019af6:;
        }
    }
E_10019af8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MotionQueue_ApplyPolicy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) MotionQueue_ApplyPolicy(((a0) == 0x10019a74u ? 1u : (a0) == 0x10019a7du ? 2u : (a0) == 0x10019a83u ? 3u : (a0) == 0x10019a99u ? 4u : (a0) == 0x10019aa3u ? 5u : (a0) == 0x10019aabu ? 6u : (a0) == 0x10019aaeu ? 7u : (a0) == 0x10019ac5u ? 8u : (a0) == 0x10019ad9u ? 9u : (a0) == 0x10019ae2u ? 10u : (a0) == 0x10019af6u ? 11u : (a0) == 0x10019af8u ? 12u : 0u), (struct o_10019a50_1 *)(uintptr_t)(a1), (struct o_10019a50_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (struct o_10019a50_1 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
