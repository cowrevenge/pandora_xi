/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250050 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarSongUpdate_10250050.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "StAvatar_GetValue2A_102513e0.h"
#include "StAvatar_GetValue2B_10251390.h"
#include "YmMusicServer_PlayNow_100378b0.h"

void StAvatarSongUpdate(void *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n22581 *)(uintptr_t)(xi_my + (-4)))
#else
    _Alignas(16) unsigned char xi_block[840];
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_4 (*(struct o_n22581 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double d14;
    double d15;
    double d16;
    double d22;
    double d23;
    double d24;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *(uint32_t *)&l_4.f_0 = (uint32_t)(uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if ((((struct o_10250050_6 *)arg_0x4)->f_0_1 & 0x20u) != 0u)
    {
        goto L_102501aa;
    }
    esi = arg_0x4;
    if ((esi + 0x1d0u) == 0)
    {
        goto L_102501aa;
    }
    edi = esi + 0x1d0u;
    if ((((struct o_10250050_v6 *)edi)->f_0_1 & 0x10u) == 0u)
    {
        goto L_102501aa;
    }
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-24) StAvatar_GetValue2B(edi, (struct o_10251390_1 *)(&l_4), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (uintptr_t)(&l_4), &pnx_callee_edi, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        goto L_102501aa;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    d4 = (double)l_4.f_0;
    d5 = (double)((struct o_10250050_6 *)esi)->f_4c;
    if (d4 < d5)
    {
        if ((((uint32_t)((struct o_10250050_6 *)esi)->f_0_4 >> 8u) & 4u) == 0u)
        {
            t10 = g_10389578[(int32_t)((uint32_t)((struct o_10250050_6 *)esi)->f_8)];
            l_10.f_0 = t10;
            *out_ecx = t10;
            ((XI_AT(-20) YmMusicServer_PlayNow(t10, edx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t11 = (*out_ecx);
            ecx = t11;
        }
        else
        {
            eax = ((struct o_10250050_6 *)esi)->f_0_4;
            t6 = g_10389578[(int32_t)((uint32_t)((struct o_10250050_6 *)esi)->f_8)];
            l_10.f_0 = t6;
            *out_ecx = ((struct o_10250050_6 *)esi)->f_8;
            t7 = ((struct o_10250050_6 *)esi)->f_8;
            ((XI_AT(-20) YmMusicServer_PlayNow(t6, t6, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t8 = (*out_ecx);
            t9 = ((uint32_t)((struct o_10250050_6 *)esi)->f_0_4 & 0xffff00ffu) | ((((uint32_t)((struct o_10250050_6 *)esi)->f_0_4 >> 8u) & 0xfbu) << 8u);
            ((struct o_10250050_6 *)esi)->f_0_4 = t9;
            ecx = t8;
        }
    }
    if ((((uint32_t)((struct o_10250050_6 *)esi)->f_0_4 >> 8u) & 2u) == 0u)
    {
        eax = ((struct o_10250050_6 *)esi)->f_0_4;
        goto L_10250145;
    }
    eax = ((struct o_10250050_6 *)esi)->f_0_4;
    l_10.f_0 = (uintptr_t)(((struct o_10053840_7 *)&l_4.p_8));
    l_14.f_0 = edi;
    *out_edx = (uintptr_t)(((struct o_10053840_7 *)&l_4.p_8));
    t12 = (XI_AT(-24) StAvatar_GetValue2A((struct o_10251390_0 *)edi, (struct o_102513e0_1 *)(((struct o_10053840_7 *)&l_4.p_8)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)(((struct o_10053840_7 *)&l_4.p_8)), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t13 = (*out_edx);
    if (t12 != 0u)
    {
        goto L_102501a3;
    }
    eax = t12;
    edx = t13;
    d14 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)g_10329ce4));
    arg_0x4 = xi_as_u32((float)((float)d14));
    d15 = (double)l_4.f_0;
    d16 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d15, d16, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_102501a3;
    }
    if (g_10389580[(int32_t)((uint32_t)((struct o_10250050_6 *)esi)->f_8)] == 1u)
    {
        eax = ((struct o_10250050_6 *)esi)->f_8;
        if (g_1046393c != 0)
        {
            ecx = (uintptr_t)g_1046393c;
            l_10.f_0 = 0xffffffffu;
            {
                pnx_callee_eax = (*out_eax);
                (LobbyThread_SendCmd6((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
        }
    }
    t17 = ((uint32_t)((struct o_10250050_6 *)esi)->f_0_4 & 0xffff00ffu) | (((((((uint32_t)((struct o_10250050_6 *)esi)->f_0_4 >> 8u) & 0xfdu) << 8u) >> 8u) | 4u) << 8u);
    t18 = l_c.f_0;
    ((struct o_10250050_6 *)esi)->f_0_4 = t17;
    t19 = *(uint32_t *)&l_4.f_0;
    *(uint32_t *)&((struct o_10250050_6 *)esi)->f_4c = (uint32_t)t19;
    *out_esi = l_8.f_0;
    *out_edi = t18;
    return;
L_10250145:;
    if ((((uint32_t)eax >> 8u) & 4u) == 0u)
    {
        l_10.f_0 = (uintptr_t)(((struct o_10053840_7 *)&l_4.p_8));
        l_14.f_0 = edi;
        *out_edx = (uintptr_t)(((struct o_10053840_7 *)&l_4.p_8));
        t20 = (XI_AT(-24) StAvatar_GetValue2A((struct o_10251390_0 *)edi, (struct o_102513e0_1 *)(((struct o_10053840_7 *)&l_4.p_8)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (uintptr_t)(((struct o_10053840_7 *)&l_4.p_8)), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
        t21 = (*out_edx);
        if (t20 == 0u)
        {
            eax = t20;
            edx = t21;
            d22 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)g_1032961c));
            arg_0x4 = xi_as_u32((float)((float)d22));
            d23 = (double)l_4.f_0;
            d24 = (double)xi_as_f32((uint32_t)arg_0x4);
            if ((xi_fsw(d23, d24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
                if (g_10389580[(int32_t)((uint32_t)((struct o_10250050_6 *)esi)->f_8)] == 1u)
                {
                    eax = ((struct o_10250050_6 *)esi)->f_8;
                    if (g_1046393c != 0)
                    {
                        ecx = (uintptr_t)g_1046393c;
                        l_10.f_0 = 0x2du;
                        l_14.f_0 = 0u;
                        l_18.f_0 = 0xffffffffu;
                        {
                            pnx_callee_eax = (*out_eax);
                            (SqsMusicVolumeTranslate((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, 0u, 0x2du, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                        }
                    }
                }
                t25 = ((uint32_t)((struct o_10250050_6 *)esi)->f_0_4 & 0xffff00ffu) | (((uint8_t)(((uint32_t)((struct o_10250050_6 *)esi)->f_0_4 >> 8u) | 2u)) << 8u);
                ((struct o_10250050_6 *)esi)->f_0_4 = t25;
            }
        }
    }
L_102501a3:;
    t26 = *(uint32_t *)&l_4.f_0;
    *(uint32_t *)&((struct o_10250050_6 *)esi)->f_4c = (uint32_t)t26;
L_102501aa:;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarSongUpdate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a5) StAvatarSongUpdate((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
