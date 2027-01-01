/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10012f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Post_Afterimage_10012f40.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000a4f0_1000a4f0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void Post_Afterimage(uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d36;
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
    uint32_t t14;
    uint32_t t15;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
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
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint32_t, 0x10456910u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456910u));
        if (!((double)(XI_GLOBAL(float, 0x1045689cu)) <= (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            if ((XI_GLOBAL(uint32_t, 0x10456920u)) == 1u)
            {
                t2 = (XI_GLOBAL(uint32_t, 0x104566e8u));
                XI_GLOBAL(uint32_t, 0x10456924u) = (uint32_t)(1u);
                *out_edx = in_edx;
                t3 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, t2));
                t4 = (*out_edx);
                if ((uint8_t)t3 == 0u)
                {
                    eax = t3;
                    edx = t4;
                }
                else
                {
                    eax = t3;
                    edx = t4;
                    XI_GLOBAL(uint32_t, 0x10456928u) = (uint32_t)(1u);
                }
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10456920u)) - 1u;
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    edx = in_edx;
                }
                else
                {
                    t1 = (XI_GLOBAL(uint32_t, 0x10456928u));
                    XI_GLOBAL(uint32_t, 0x10456924u) = (uint32_t)(2u);
                    if (t1 != 1u)
                    {
                        eax = t1;
                        edx = in_edx;
                    }
                    else
                    {
                        eax = t1;
                        XI_GLOBAL(uint32_t, 0x10456928u) = (uint32_t)(2u);
                        edx = in_edx;
                    }
                }
            }
            esi = 0u;
L_10012fb4: ;
            *out_edx = edx;
            (CDx_SetDefaultRenderState(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (*out_eax), (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t5 = (*out_edx);
            t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t6)), 0u, 3u, t6, 7u, 0u);
            t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t7)), 0u, 3u, t7, 0xeu, 0u);
            t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t8)), 0u, 3u, t8, 9u, 1u);
            t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t9)), 0u, 4u, t9, 0u, 0xbu, 0u);
            t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t10)), 0u, 4u, t10, 0u, 0xdu, 3u);
            t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t11)), 0u, 4u, t11, 0u, 0xeu, 3u);
            t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t12)), 0u, 4u, t12, 0u, 0x10u, 2u);
            t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t13)), 0u, 4u, t13, 0u, 0x11u, 2u);
            t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t14)), 0u, 4u, t14, 0u, 1u, 2u);
            t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t15)), 0u, 4u, t15, 0u, 2u, 2u);
            t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t16, 0u, 4u, 2u);
            t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t17)), 0u, 4u, t17, 0u, 5u, 0u);
            t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t18)), 0u, 4u, t18, 1u, 4u, 1u);
            t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t20 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t19)), 0u, 4u, t19, 1u, 1u, 1u);
            t21 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, 0x10456924u + esi * 4u)) == 1u)
            {
                edx = t21;
                goto L_10013114;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10456924u + esi * 4u)) - 1u;
            edx = t21;
            if (eax == 1u) goto L_1001316f;
            eax = eax - 1u;
L_10013257: ;
            if ((int32_t)(esi + 1u) < 2)
            {
                esi = esi + 1u;
                goto L_10012fb4;
            }
            t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t48)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t48)), 0u, 3u, t48, 7u, 1u);
            t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t49)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t49)), 0u, 3u, t49, 0xeu, 1u);
            t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t50)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t50)), 0u, 3u, t50, 9u, 2u);
        }
    }
    return;
L_10013114: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10456910u + esi * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10456910u + esi * 4u));
        if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t22 = xi_ld32(XI_PTR(unsigned char *, 0x10456918u + esi * 4u));
            *out_edx = t22;
            KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, ecx), eax, t22, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx);
            t23 = (*out_edx);
            t24 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u));
            *out_eax = t24;
            *out_edx = t23;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu)); KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t24, 0x80808080u, (pnx_sp0_src - 0x1cu)); t25 = 0u; }
            t26 = (*out_edx);
            KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), out_edx);
            t27 = (*out_edx);
            edx = t27;
        }
    }
    XI_GLOBAL(uint32_t, 0x10456920u) = (uint32_t)(2u);
L_1001316f: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10456910u + esi * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10456910u + esi * 4u));
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t28 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t28)), 0u, 3u, t28, 0x1bu, 1u);
            t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t29)), 0u, 3u, t29, 0x13u, 5u);
            t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            *out_eax = t30;
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t31 = xi_ld32(XI_PTR(unsigned char *, t30));
            t32 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t33 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t31 + 0xc8u)), 0x12u, 0u, t31, 0u, 3u, t30, 0x14u, 6u);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            d36 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1045689cu)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
            xi_fpush(pnx_st, pnx_top, d36);
            t37 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            if (esi != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                edi = t37 << 0x18u | 0x808080u;
                t38 = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x19cu));
                t39 = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x194u));
                *out_edx = t39;
                KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, ecx), t39, t38, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx);
                t40 = (*out_edx);
                t41 = xi_ld32(XI_PTR(unsigned char *, 0x10456910u + esi * 4u));
                *out_eax = t41;
                *out_edx = t40;
                { xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu)); KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t41, edi, (pnx_sp0_src - 0x1cu)); t42 = 0u; }
                t43 = (*out_edx);
                KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), out_edx);
            }
            else
            {
                eax = t37;
                ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                edi = t37 << 0x18u | 0x808080u;
                { xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu)); KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, ecx), (XI_GLOBAL(uint32_t, 0x10456910u)), edi, (pnx_sp0_src - 0x1cu)); }
            }
            t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            *out_eax = t44;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t44));
            t45 = xi_ld32(XI_PTR(unsigned char *, t44));
            t46 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t45 + 0xc8u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1045666cu)), 0u, 3u, t44, 0x1bu, 0u);
            t47 = (*out_edx);
            eax = t46;
            edx = t47;
        }
    }
    goto L_10013257;
    return;
}
