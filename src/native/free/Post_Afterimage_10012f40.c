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
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
;
                *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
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
;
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
;
                    if (t1 != 1u)
                    {
                        eax = t1;
                        edx = in_edx;
                    }
                    else
                    {
                        eax = t1;
                        XI_GLOBAL(uint32_t, 0x10456928u) = (uint32_t)(2u);
;
                        edx = in_edx;
                    }
                }
            }
            esi = 0u;
L_10012fb4: ;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            (CDx_SetDefaultRenderState(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), eax, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 7u, 0u);
            t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0xeu, 0u);
            t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 9u, 1u);
            t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 0u, 0xbu, 0u);
            t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0u, 0xdu, 3u);
            t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), (uint32_t)(uintptr_t)(t11), 0u, 0xeu, 3u);
            t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0u, 0x10u, 2u);
            t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)(t13), 0u, 0x11u, 2u);
            t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 0u, 1u, 2u);
            t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 0u, 2u, 2u);
            t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t16), 0u, 4u, 2u);
            t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))), (uint32_t)(uintptr_t)(t17), 0u, 5u, 0u);
            t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), (uint32_t)(uintptr_t)(t18), 1u, 4u, 1u);
            t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t20 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), (uint32_t)(uintptr_t)(t19), 1u, 1u, 1u);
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
            t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_esp = pnx_sp0_src - 0xcu;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t48) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (0))), (uint32_t)(uintptr_t)(t48), 7u, 1u);
            t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t49) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (0))), (uint32_t)(uintptr_t)(t49), 0xeu, 1u);
            t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t50) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (0))), (uint32_t)(uintptr_t)(t50), 9u, 2u);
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
            pnx_esp = pnx_sp0_src - 0xcu;
            KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, ecx), eax, t22, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t23 = (*out_edx);
            t24 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0x194u));
            *out_eax = t24;
            *out_edx = t23;
            t25 = (KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t24, 0x80808080u, (pnx_esp - 0x10u)), 0u);
            t26 = (*out_edx);
            (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t27 = (*out_edx);
            edx = t27;
        }
    }
    XI_GLOBAL(uint32_t, 0x10456920u) = (uint32_t)(2u);
;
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
            t28 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
            pnx_esp = pnx_sp0_src - 0xcu;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), (uint32_t)(uintptr_t)(t28), 0x1bu, 1u);
            t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (0))), (uint32_t)(uintptr_t)(t29), 0x13u, 5u);
            t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            *out_eax = t30;
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t31 = xi_ld32(XI_PTR(unsigned char *, t30) + (0));
            t32 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t33 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t30), 0x14u, 6u);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            d36 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1045689cu)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
            xi_fpush(pnx_st, pnx_top, d36);
            t37 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            if (esi != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                edi = t37 << 0x18u | 0x808080u;
                t38 = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x19cu));
                t39 = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x194u));
                *out_edx = t39;
                pnx_esp = pnx_sp0_src - 0xcu;
                KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, ecx), t39, t38, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
                t40 = (*out_edx);
                t41 = xi_ld32(XI_PTR(unsigned char *, 0x10456910u + esi * 4u));
                *out_eax = t41;
                *out_edx = t40;
                t42 = (KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t41, edi, (pnx_esp - 0x10u)), 0u);
                t43 = (*out_edx);
                (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            }
            else
            {
                eax = t37;
                ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                edi = t37 << 0x18u | 0x808080u;
                pnx_esp = pnx_sp0_src - 0xcu;
                (KO_MapLocation_fn_1000a4f0(XI_CAST(struct KO_MapLocation *, ecx), (XI_GLOBAL(uint32_t, 0x10456910u)), edi, (pnx_esp - 0x10u)), 0u);
            }
            t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            *out_eax = t44;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t44) + (0));
            t45 = xi_ld32(XI_PTR(unsigned char *, t44) + (0));
            pnx_esp = pnx_sp0_src - 0xcu;
            t46 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t44), 0x1bu, 0u);
            t47 = (*out_edx);
            eax = t46;
            edx = t47;
        }
    }
    goto L_10013257;
}
