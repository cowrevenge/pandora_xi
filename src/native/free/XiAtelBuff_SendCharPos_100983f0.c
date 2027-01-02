/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100983f0 */
#define XI_TYPED
#include "XiAtelBuff_SendCharPos_100983f0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "enDirCliToNet_100dd970.h"
#include "enQueSet_100ddd20.h"
#include "fn_10026e90_10026e90.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

/* not converted yet: XiAtelBuff_IdleDefMotionReset */
#ifdef XI_JUDGE32
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"
#ifdef XI_STACK
#define XiAtelBuff_IdleDefMotionReset(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiAtelBuff_IdleDefMotionReset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiAtelBuff_IdleDefMotionReset(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiAtelBuff_IdleDefMotionReset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiAtelBuff_IdleDefMotionReset(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_IdleDefMotionReset(sp, ...) (XiAtelBuff_IdleDefMotionReset)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiAtelBuff_SendCharPos(struct o_100983f0_0 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct x_YmMcb l_10;
    struct o_10005a40_v6146 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d15;
    double d25;
    double d30;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100983f0_t32 *esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1005e5d0_0 *t23;
    uint32_t t24;
    uint32_t t26;
    struct o_1005e5d0_0 *t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t31;
    struct o_100983f0_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    if (self->f_170 != 0x1cu)
    {
        eax = self->f_170;
        if (((uint32_t)eax) != 0x1fu)
        {
            if (((self->f_120 >> 8u) & 2u) != 0u)
            {
                eax = self->f_120;
                if (((int8_t)((uint32_t)eax)) >= 0)
                {
                    goto L_10098480;
                }
                if (g_104807f5 == 0u)
                {
                    eax = (((uint32_t)eax) & 0xffffff00u) | g_104807f5;
                    goto L_10098480;
                }
                t1 = ((struct o_100983f0_t3 *)self->f_d4)->f_260 + 0x140u;
                l_30.f_0 = t1;
                l_34.f_0 = (uintptr_t)(&l_20);
                fn_10026e90((struct o_10026e90_0 *)(&l_20), (struct o_10026e90_1 *)t1, out_edx);
                t2 = ((struct o_100983f0_t3 *)self->f_d4)->f_260 + 0x150u;
                l_38.f_0 = t2;
                l_3c.f_0 = (uintptr_t)(&l_10);
                *out_eax = self->f_d4;
                *out_edx = (uintptr_t)(&l_10);
                t3 = self->f_d4;
                t4 = fn_10026e90((struct o_10026e90_0 *)(&l_10), (struct o_10026e90_1 *)t2, out_edx);
                t5 = (*out_edx);
                if (((g_104808fc.f_0_1 | g_1047fb40.f_0_1) & 4u) == 0u)
                {
                    goto L_10098608;
                }
                eax = (((uint32_t)t4 & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
            L_1009849f:;
                if ((self->f_12c >> 0xdu) & 1u)
                {
                    edx = self->f_12c >> 0xdu;
                }
                else
                {
                    t8 = self->f_4;
                    t9 = self->f_8;
                    t10 = self->f_c;
                    self->f_24 = t8;
                    t11 = self->f_10;
                    self->f_28 = t9;
                    self->f_2c = t10;
                    self->f_30 = t11;
                    eax = t11;
                    edx = t10;
                }
                if (self->f_a0->f_f8 == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_a0->f_f8;
                    ecx = (uintptr_t)self->f_a0;
                    *out_ecx = (uintptr_t)((struct o_1005e5d0_0 *)ecx);
                    *out_edx = (uint32_t)edx;
                    t22 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                    t23 = ((struct o_1005e5d0_0 *)(*out_ecx));
                    t24 = (uint32_t)(*out_edx);
                    d25 = xi_fpop(pnx_st, pnx_top);
                    *out_ecx = (uintptr_t)t23;
                    *out_edx = t24;
                    xi_fpush(pnx_st, pnx_top, d25);
                    t26 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                    t27 = ((struct o_1005e5d0_0 *)(*out_ecx));
                    t28 = (*out_edx);
                    t29 = self->f_1b8;
                    self->f_1b8 = (uint16_t)0u;
                    eax = t26;
                    ecx = (uintptr_t)t27;
                    edx = t28;
                    ebp = ((uint32_t)in_ebp & 0xffff0000u) | ((uint16_t)(((uint16_t)t26) + t29));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_a0->f_f8;
                    ecx = (uintptr_t)self->f_a0;
                    *out_ecx = ecx;
                    *out_edx = (uint32_t)edx;
                    t12 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                    t13 = (*out_ecx);
                    t14 = (uint32_t)(*out_edx);
                    d15 = xi_fpop(pnx_st, pnx_top);
                    *out_edx = t14;
                    xi_fpush(pnx_st, pnx_top, d15);
                    t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                    t17 = (*out_edx);
                    self->f_1b8 = (uint16_t)((uint16_t)(((uint16_t)t16) + self->f_1b8));
                    t18 = self->f_1b8;
                    {
                        pnx_callee_eax = (*out_eax);
                        t19 = ((uint32_t)XiAtelBuff_IdleDefMotionReset(-48, 0x0u, (uintptr_t)self, t17, reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                    }
                    t20 = ((void *)(*out_ecx));
                    t21 = (*out_edx);
                    eax = t19;
                    ecx = (uintptr_t)t20;
                    edx = t21;
                    ebp = ((uint32_t)in_ebp & 0xffff0000u) | t18;
                }
                d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_18.f_0) + ((double)l_1c.f_0)) + ((double)l_20.f_0));
                if (d30 != ((double)g_103295d8))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                    if (g_10482f18.f_0_1 == 0u)
                    {
                        t31 = self->f_78;
                        l_30.f_0 = t31;
                        l_34.f_0 = t31;
                        l_38.f_0 = 0x15u;
                        *out_ecx = (uintptr_t)((void *)ecx);
                        t32 = ((struct o_100983f0_t32 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), t31, t31, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, (*out_edx), (*out_edx), 0x15u, &pnx_callee_eax, out_ecx, out_edx));
                        t33 = (uintptr_t)((void *)(*out_ecx));
                        if (t32 != 0)
                        {
                            eax = (uintptr_t)t32;
                            ecx = t33;
                            esi = t32;
                            t34 = l_c.f_0;
                            l_30.f_0 = t34;
                            *out_eax = eax;
                            t35 = enDirCliToNet(((void *)(*out_ecx)), t34, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                            esi->f_14 = (uint8_t)((uint8_t)t35);
                            t36 = *(uint32_t *)&l_20.f_0;
                            esi->f_4 = t36;
                            t37 = *(uint32_t *)&l_1c.f_0;
                            t38 = esi->f_15;
                            esi->f_8 = t37;
                            t39 = *(uint32_t *)&l_18.f_0;
                            esi->f_12 = (uint16_t)((uint16_t)ebp);
                            esi->f_c = t39;
                            t40 = self->f_124;
                            esi->f_15 = (uint8_t)((uint8_t)((((t40 >> 0x12u) ^ t38) & 1u) ^ t38));
                            t41 = self->f_124;
                            esi->f_15 = (uint8_t)((uint8_t)(((((((uint8_t)(t41 >> 0x13u)) * 2u) ^ t38) & 2u) ^ (((t40 >> 0x12u) ^ t38) & 1u)) ^ t38));
                            t42 = self->f_120;
                            t43 = self->f_128;
                            esi->f_16 = (uint16_t)0u;
                            esi->f_15 = (uint8_t)((uint8_t)(((((((((t43 >> 0xeu) | (t42 >> 0x15u)) | (t42 >> 0x14u)) << 2u) ^ t38) & 4u) ^ (((((uint8_t)(t41 >> 0x13u)) * 2u) ^ t38) & 2u)) ^ (((t40 >> 0x12u) ^ t38) & 1u)) ^ t38));
                            *out_eax = ((t41 >> 0x13u) & 0xffffff00u) | ((uint8_t)(((((((uint8_t)(t41 >> 0x13u)) * 2u) ^ t38) & 2u) ^ (((t40 >> 0x12u) ^ t38) & 1u)) ^ t38));
                            *out_edx = t42 >> 0x14u;
                            t44 = XI_CALL_AT(-44, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
                            t45 = (uint32_t)(*out_edx);
                            esi->f_18 = t44;
                            if (g_1057876c == 0)
                            {
                                eax = t44;
                                ecx = g_1057876c;
                                edx = t45;
                            }
                            else
                            {
                                eax = t44;
                                ecx = g_1057876c;
                                edx = t45;
                                t46 = CKaTarget_GetTargetCharID(ecx, out_edx);
                                t47 = (*out_ecx);
                                t48 = (uint32_t)(*out_edx);
                                if (t46 == 0)
                                {
                                    eax = t46;
                                    ecx = t47;
                                    edx = t48;
                                }
                                else
                                {
                                    eax = t46;
                                    ecx = t47;
                                    edx = t48;
                                    t49 = *((uint16_t *)eax);
                                    esi->f_16 = (uint16_t)((uint16_t)t49);
                                    eax = ((uint32_t)eax & 0xffff0000u) | t49;
                                }
                            }
                            l_30.f_0 = 0u;
                            l_34.f_0 = 0x20u;
                            l_38.f_0 = (uintptr_t)esi;
                            enQueSet((struct o_100ddd20_0 *)esi, 0x20u, 0u, out_edx);
                        }
                    }
                }
            }
        }
    }
L_10098608:;
    return;
L_10098480:;
    l_30.f_0 = (uintptr_t)(&self->f_4);
    l_34.f_0 = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&l_20);
    fn_10026e90((struct o_10026e90_0 *)(&l_20), (struct o_10026e90_1 *)(&self->f_4), out_edx);
    t6 = (*out_edx);
    l_38.f_0 = (uintptr_t)(&self->p_14);
    l_3c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&self->p_14);
    t7 = fn_10026e90((struct o_10026e90_0 *)(&l_10), (struct o_10026e90_1 *)(&self->p_14), out_edx);
    eax = t7;
    goto L_1009849f;
    return;
}

#undef XiAtelBuff_IdleDefMotionReset
#undef free_ftol_10311c6c
#undef l_10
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_SendCharPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) XiAtelBuff_SendCharPos((struct o_100983f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
