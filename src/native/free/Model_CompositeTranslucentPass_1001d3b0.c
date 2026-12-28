/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Model_CompositeTranslucentPass_1001d3b0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void Model_CompositeTranslucentPass(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x94u;
double d12;
    double d15;
    double d3;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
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
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1001d3c2u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-132)); in_ebx = xi_ld32(pnx_sp0 + (-128)); *out_ebx = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_1001d3c2;
    case 0x1001d3d0u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-132)); in_ebx = xi_ld32(pnx_sp0 + (-128)); *out_ebx = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_1001d3d0;
    case 0x1001d3e4u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-132)); in_ebx = xi_ld32(pnx_sp0 + (-128)); *out_ebx = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_1001d3e4;
    case 0x1001d3edu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-132)); in_ebx = xi_ld32(pnx_sp0 + (-128)); *out_ebx = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_1001d3ed;
    case 0x1001d6b6u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001d6b6;
    case 0x1001d6e9u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001d6e9;
    case 0x1001d6f6u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001d6f6;
    case 0x1001d6feu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001d6fe;
    case 0x1001d74fu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001d74f;
    case 0x1001d754u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001d754;
    case 0x1001d7fau: eax = (*out_eax); ecx = (*out_ecx); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1001d7fa;
    default: break;
    }
E_1001d3b0:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    if (xi_ld32(self + (8)) == 0u)
    {
        loc_80 = in_ebx;
        loc_84 = in_esi;
    }
    else
    {
E_1001d3c2:
        if ((XI_GLOBAL(uint8_t, 0x10456d48u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456d4cu));
            goto L_1001d3e4;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10456d4cu));
E_1001d3d0:
        if ((eax & 0xff000000u) == 0x80000000u)
        {
            loc_80 = in_ebx;
            loc_84 = in_esi;
            goto L_1001d7fa;
        }
L_1001d3e4: ;
E_1001d3e4:
        if (xi_ld8(self + (4)) == 0u)
        {
            loc_80 = in_ebx;
            loc_84 = in_esi;
        }
        else
        {
E_1001d3ed:
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x84u);
            t1 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t2));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d4cu))));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
            d3 = (double)(float)(double)(int64_t)cow_i64(t2, 0u);
            xi_stf32(pnx_sp0 + (-84), (float)((float)d3));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            *out_eax = (XI_GLOBAL(uint32_t, 0x10456d4cu));
            t4 = (XI_GLOBAL(uint32_t, 0x10456d4cu));
            t5 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (12));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d4cu))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
            d7 = (double)(float)(double)(int64_t)cow_i64(t6, 0u);
            xi_stf32(pnx_sp0 + (-52), (float)((float)d7));
            *out_edx = (XI_GLOBAL(uint32_t, 0x10456d4cu));
            t8 = (XI_GLOBAL(uint32_t, 0x10456d4cu));
            t9 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t10 = (*out_edx);
            t11 = xi_ld32(XI_PTR(unsigned char *, t9) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            d12 = (double)(float)(double)(int64_t)cow_i64(t11, 0u);
            xi_stf32(pnx_sp0 + (-28), (float)((float)d12));
            *out_eax = t11;
            t13 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (12));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d4cu))));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
            d15 = (double)(float)(double)(int64_t)cow_i64(t14, 0u);
            xi_stf32(pnx_sp0 + (-24), (float)((float)d15));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0x19u));
            t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t16));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), (uint32_t)(uintptr_t)(t16), 0x19u, 5u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0x18u));
            t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t17));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))), (uint32_t)(uintptr_t)(t17), 0x18u, 0u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0xeu));
            t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t18));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), (uint32_t)(uintptr_t)(t18), 0xeu, 0u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(7u));
            t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t19));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t19), 7u, 0u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0x1bu));
            t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t20));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))), (uint32_t)(uintptr_t)(t20), 0x1bu, 1u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0x13u));
            t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t21));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t21) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (0))), (uint32_t)(uintptr_t)(t21), 0x13u, 5u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(6u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0x14u));
            t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t22));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t22) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), (uint32_t)(uintptr_t)(t22), 0x14u, 6u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
            t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t23));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t23) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))), (uint32_t)(uintptr_t)(t23), 0u, 1u, 5u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
            t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t24));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), 0u, 2u, 0u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
            t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t25));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 0u, 3u, 2u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
            t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t26));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), 0u, 4u, 5u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
            t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t27));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (0))), (uint32_t)(uintptr_t)(t27), 0u, 5u, 0u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(6u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
            t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t28));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), (uint32_t)(uintptr_t)(t28), 0u, 6u, 2u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
            t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t29));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (0))), (uint32_t)(uintptr_t)(t29), 1u, 4u, 1u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
            t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t30));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t30), 1u, 1u, 1u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x144u));
            t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t31));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t32 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), (uint32_t)(uintptr_t)(t31), 0x144u);
            t33 = (*out_edx);
            t34 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t35 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2088));
            xi_st8(XI_PTR(unsigned char *, t34) + (2088), (uint8_t)(0u));
            t36 = (XI_GLOBAL(uint32_t, 0x104566e8u));
            xi_st8(pnx_sp0 + (-121), (uint8_t)((uint8_t)t35));
            *out_eax = t34;
            t37 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, t36));
            if ((uint8_t)t37 == 0u) goto L_1001d74f;
E_1001d6b6:
            t38 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t38));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t39));
            *out_edx = t38;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x84u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t39) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t39) + (0))), (uint32_t)(uintptr_t)(t39), 0u, (uint32_t)(uintptr_t)(t38));
            t40 = (*out_edx);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
            *out_ebx = 0u;
            KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), 0x1cu, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
            if (xi_ld32(self + (12)) == 0u) goto L_1001d74f;
            ecx = xi_ld32(self + (12));
E_1001d6e9:
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (408)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
                goto L_1001d754;
            }
            eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1001d6f6:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (424)) == 0u) goto L_1001d754;
E_1001d6fe:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            t41 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t41));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x84u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t41) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t41), 0u, (uint32_t)(uintptr_t)(ecx));
            t42 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (424));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t42));
            t43 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (416));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t43));
            t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (408));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t44));
            *out_ebx = 0u;
            *out_eax = t44;
            *out_edx = t43;
            t45 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t44, t43, t42, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t46 = (*out_edx);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
            *out_ebx = 0u;
            *out_edx = t46;
            t47 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), 0x1cu, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
            t48 = (*out_edx);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_1001d74f: ;
E_1001d74f:
            eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_1001d754: ;
E_1001d754:
            t49 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t49));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            t50 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t50));
            *out_eax = t50;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x84u);
            t51 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (12))) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t49), (uint32_t)(uintptr_t)(t50), 0u, (uint32_t)(uintptr_t)(t49));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
            *out_ebx = 0u;
            t52 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, t52), 5u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), 0x1cu, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
            t53 = (*out_ecx);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0x1bu));
            xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2088), (uint8_t)(xi_ld8(pnx_sp0 + (-121))));
            t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t54));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t54) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (0))), (uint32_t)(uintptr_t)(t54), 0x1bu, 0u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x60u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0x18u));
            t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t55));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t55) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (0))), (uint32_t)(uintptr_t)(t55), 0x18u, 0x60u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0xeu));
            t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t56));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t56) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (0))), (uint32_t)(uintptr_t)(t56), 0xeu, 1u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(7u));
            t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t57));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t57) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (0))), (uint32_t)(uintptr_t)(t57), 7u, 1u);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(8u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0x19u));
            t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t58));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (0))), (uint32_t)(uintptr_t)(t58), 0x19u, 8u);
            xi_st8(self + (4), (uint8_t)(0u));
            loc_80 = xi_ld32(pnx_sp0 + (-128));
            loc_84 = xi_ld32(pnx_sp0 + (-132));
        }
    }
L_1001d7fa: ;
E_1001d7fa:
    *out_ebx = loc_80;
    *out_esi = loc_84;
    return;
}
