/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarSongUpdate_10250050.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "StAvatar_GetValue2A_102513e0.h"
#include "StAvatar_GetValue2B_10251390.h"
#include "YmMusicServer_PlayNow_100378b0.h"

void StAvatarSongUpdate(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double d14;
    double d15;
    double d16;
    double d22;
    double d23;
    double d24;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x4)) & 0x20u) != 0u) goto L_102501aa;
    esi = arg_0x4;
    if (esi + 0x1d0u == 0u) goto L_102501aa;
    edi = esi + 0x1d0u;
    if ((xi_ld8(XI_PTR(unsigned char *, edi)) & 0x10u) == 0u) goto L_102501aa;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = StAvatar_GetValue2B(edi, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), &pnx_callee_edi, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u) goto L_102501aa;
    eax = t1;
    ecx = t2;
    edx = t3;
    d4 = (double)xi_ldf32(pnx_sp0 + (-4));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x4cu));
    if (d4 < d5)
    {
        if ((xi_ld32(XI_PTR(unsigned char *, esi)) >> 8u & 4u) == 0u)
        {
            t10 = xi_ld8(XI_PTR(unsigned char *, 0x10389578u + xi_ld32(XI_PTR(unsigned char *, esi + 8u))));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
            *out_ecx = t10;
            (YmMusicServer_PlayNow(t10, edx, (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t11 = (*out_ecx);
            ecx = t11;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi));
            t6 = xi_ld8(XI_PTR(unsigned char *, 0x10389578u + xi_ld32(XI_PTR(unsigned char *, esi + 8u))));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
            *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
            t7 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
            (YmMusicServer_PlayNow(t6, t6, (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t8 = (*out_ecx);
            t9 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, esi)) >> 8u & 0xfbu) << 8u;
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t9));
            ecx = t8;
        }
    }
    if ((xi_ld32(XI_PTR(unsigned char *, esi)) >> 8u & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi));
        goto L_10250145;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t12 = StAvatar_GetValue2A(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t13 = (*out_edx);
    if (t12 != 0u) goto L_102501a3;
    eax = t12;
    edx = t13;
    d14 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)(XI_GLOBAL(float, 0x10329ce4u)));
    arg_0x4 = xi_as_u32((float)((float)d14));
    d15 = (double)xi_ldf32(pnx_sp0 + (-4));
    d16 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_102501a3;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10389580u + xi_ld32(XI_PTR(unsigned char *, esi + 8u)))) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
            { pnx_callee_eax = (*out_eax); (LobbyThread_SendCmd6(0xffffffffu, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        }
    }
    t17 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, esi)) >> 8u & 0xfdu) << 8u >> 8u | 4u) << 8u;
    t18 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t17));
    t19 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4cu), (uint32_t)(t19));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = t18;
    return;
L_10250145: ;
    if ((eax >> 8u & 4u) == 0u)
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        t20 = StAvatar_GetValue2A(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t21 = (*out_edx);
        if (t20 == 0u)
        {
            eax = t20;
            edx = t21;
            d22 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)(XI_GLOBAL(float, 0x1032961cu)));
            arg_0x4 = xi_as_u32((float)((float)d22));
            d23 = (double)xi_ldf32(pnx_sp0 + (-4));
            d24 = (double)xi_as_f32(arg_0x4);
            if ((xi_fsw(d23, d24, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                if (xi_ld8(XI_PTR(unsigned char *, 0x10389580u + xi_ld32(XI_PTR(unsigned char *, esi + 8u)))) == 1u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
                    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
                    {
                        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
                        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x2du));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
                        { pnx_callee_eax = (*out_eax); (SqsMusicVolumeTranslate(0xffffffffu, 0u, 0x2du, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    }
                }
                t25 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xffff00ffu) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi)) >> 8u | 2u) << 8u;
                xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t25));
            }
        }
    }
L_102501a3: ;
    t26 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4cu), (uint32_t)(t26));
L_102501aa: ;
    return;
}
