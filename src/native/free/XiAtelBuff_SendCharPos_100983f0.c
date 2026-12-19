/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100983f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_SendCharPos_100983f0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"
#include "enDirCliToNet_100dd970.h"
#include "fn_10026e90_10026e90.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiAtelBuff_SendCharPos(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d15;
    double d25;
    double d30;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if (xi_ld32(self + (368)) != 0x1cu)
    {
        eax = xi_ld32(self + (368));
        if (eax != 0x1fu)
        {
            if ((xi_ld32(self + (288)) >> 8u & 2u) != 0u)
            {
                eax = xi_ld32(self + (288));
                if ((int8_t)eax >= 0) goto L_10098480;
                if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
                    goto L_10098480;
                }
                t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (212))) + (608)) + 0x140u;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
                xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-44)));
                fn_10026e90((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), t1, (uint32_t *)(uintptr_t)(out_edx));
                t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (212))) + (608)) + 0x150u;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t2));
                xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                *out_eax = xi_ld32(self + (212));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                t3 = xi_ld32(self + (212));
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
                t4 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t2, (uint32_t *)(uintptr_t)(out_edx));
                t5 = (*out_edx);
                if ((((XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u))) & 4u) == 0u) goto L_10098608;
                eax = (t4 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
L_1009849f: ;
                if (xi_ld32(self + (300)) >> 0xdu & 1u)
                {
                    edx = xi_ld32(self + (300)) >> 0xdu;
                }
                else
                {
                    t8 = xi_ld32(self + (4));
                    t9 = xi_ld32(self + (8));
                    t10 = xi_ld32(self + (12));
                    xi_st32(self + (36), (uint32_t)(t8));
                    t11 = xi_ld32(self + (16));
                    xi_st32(self + (40), (uint32_t)(t9));
                    xi_st32(self + (44), (uint32_t)(t10));
                    xi_st32(self + (48), (uint32_t)(t11));
                    eax = t11;
                    edx = t10;
                }
                if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (248)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (248));
                    ecx = xi_ld32(self + (160));
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
                    t22 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                    t23 = (*out_ecx);
                    t24 = (*out_edx);
                    d25 = xi_fpop(pnx_st, pnx_top);
                    *out_ecx = t23;
                    *out_edx = t24;
                    xi_fpush(pnx_st, pnx_top, d25);
                    t26 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                    t27 = (*out_ecx);
                    t28 = (*out_edx);
                    t29 = xi_ld16(self + (440));
                    xi_st16(self + (440), (uint16_t)(0u));
                    eax = t26;
                    ecx = t27;
                    edx = t28;
                    ebp = (in_ebp & 0xffff0000u) | (uint16_t)((uint16_t)t26 + t29);
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (248));
                    ecx = xi_ld32(self + (160));
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                    t12 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    d15 = xi_fpop(pnx_st, pnx_top);
                    *out_edx = t14;
                    xi_fpush(pnx_st, pnx_top, d15);
                    t16 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                    t17 = (*out_edx);
                    xi_st16(self + (440), (uint16_t)((uint16_t)((uint16_t)t16 + xi_ld16(self + (440)))));
                    t18 = xi_ld16(self + (440));
    t19 = (uint32_t)(uintptr_t)((XiAtelBuff_IdleDefMotionReset(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), t17, esi, t17, esi, &pnx_callee_eax, &pnx_callee_esi), 0u));
                    t20 = (*out_ecx);
                    t21 = (*out_edx);
                    eax = t19;
                    ecx = t20;
                    edx = t21;
                    ebp = (in_ebp & 0xffff0000u) | t18;
                }
                d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(pnx_sp0 + (-28))) + (double)xi_ldf32(pnx_sp0 + (-32)));
                if (d30 != (double)(XI_GLOBAL(float, 0x103295d8u)))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                    if ((XI_GLOBAL(uint8_t, 0x10482f18u)) == 0u)
                    {
                        t31 = xi_ld32(self + (120));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t31));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t31));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x15u));
                        *out_ecx = ecx;
                        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                        t32 = pnx_gcall(0x100fc3c0u, 0x0u, 0u, 0u, 0u, 3u, 0x15u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t31));
                        t33 = (*out_ecx);
                        if (t32 != 0u)
                        {
                            eax = t32;
                            ecx = t33;
                            esi = t32;
                            t34 = xi_ld32(pnx_sp0 + (-12));
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(t34));
                            *out_eax = eax;
                            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                            t35 = (enDirCliToNet(XI_CAST(unsigned char *, t34), t34, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            xi_st8(XI_PTR(unsigned char *, esi) + (20), (uint8_t)((uint8_t)t35));
                            t36 = xi_ld32(pnx_sp0 + (-32));
                            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t36));
                            t37 = xi_ld32(pnx_sp0 + (-28));
                            t38 = xi_ld8(XI_PTR(unsigned char *, esi) + (21));
                            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t37));
                            t39 = xi_ld32(pnx_sp0 + (-24));
                            xi_st16(XI_PTR(unsigned char *, esi) + (18), (uint16_t)((uint16_t)ebp));
                            xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t39));
                            t40 = xi_ld32(self + (292));
                            xi_st8(XI_PTR(unsigned char *, esi) + (21), (uint8_t)((uint8_t)(((t40 >> 0x12u ^ t38) & 1u) ^ t38)));
                            t41 = xi_ld32(self + (292));
                            xi_st8(XI_PTR(unsigned char *, esi) + (21), (uint8_t)((uint8_t)((((uint8_t)(t41 >> 0x13u) * 2u ^ t38) & 2u) ^ ((t40 >> 0x12u ^ t38) & 1u) ^ t38)));
                            t42 = xi_ld32(self + (288));
                            t43 = xi_ld32(self + (296));
                            xi_st16(XI_PTR(unsigned char *, esi) + (22), (uint16_t)(0u));
                            xi_st8(XI_PTR(unsigned char *, esi) + (21), (uint8_t)((uint8_t)((((t43 >> 0xeu | t42 >> 0x15u | t42 >> 0x14u) << 2u ^ t38) & 4u) ^ (((uint8_t)(t41 >> 0x13u) * 2u ^ t38) & 2u) ^ ((t40 >> 0x12u ^ t38) & 1u) ^ t38)));
                            *out_eax = (t41 >> 0x13u & 0xffffff00u) | (uint8_t)((((uint8_t)(t41 >> 0x13u) * 2u ^ t38) & 2u) ^ ((t40 >> 0x12u ^ t38) & 1u) ^ t38);
                            *out_edx = t42 >> 0x14u;
                            t44 = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
                            t45 = (*out_edx);
                            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t44));
                            if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
                            {
                                eax = t44;
                                ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
                                edx = t45;
                            }
                            else
                            {
                                eax = t44;
                                ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
                                edx = t45;
                                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                                t46 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_edx));
                                t47 = (*out_ecx);
                                t48 = (*out_edx);
                                if (t46 == 0u)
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
                                    t49 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                                    xi_st16(XI_PTR(unsigned char *, esi) + (22), (uint16_t)((uint16_t)t49));
                                    eax = (eax & 0xffff0000u) | t49;
                                }
                            }
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x20u));
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                            pnx_gcall(0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x20u, 0u);
                        }
                    }
                }
            }
        }
    }
L_10098608: ;
    return;
L_10098480: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    fn_10026e90((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(self + 4u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    t7 = (uint32_t)(uintptr_t)(fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t7;
    goto L_1009849f;
}
