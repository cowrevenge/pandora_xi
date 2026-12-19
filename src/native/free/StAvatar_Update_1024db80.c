/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024db80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_Update_1024db80.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "StAvatarFadeUpdate_1024fe10.h"
#include "StAvatarScene_UpdateScene_10270f50.h"
#include "StAvatar_ComputeRatioValue_10251430.h"
#include "StAvatar_ResolveItemsAndStart_1024d870.h"
#include "StAvatar_SetViewFromDancerCamera_1024f920.h"
#include "StChannel_ApplyItem_10251220.h"

uint32_t StAvatar_Update(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = pnx_gcall(0x102750b0u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t1));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) >= 2)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        ecx = t2;
        edx = t3;
        goto L_1024dbb0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    (StAvatar_ResolveItemsAndStart(0u, XI_CAST(unsigned char *, ecx), arg1, in_eax, ebx, ecx, edi, edx, in_esi, in_eax, ebx, edi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) < 2)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        ecx = t4;
        edx = t5;
        goto L_1024dc5a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    ecx = t4;
    edx = t5;
L_1024dbb0: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t17 = CTkInputCtrl_fn_10123a70(0x3fu, 0x10u, 1u, ecx, machine_edx, machine_edx, 0x10u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t18 = in_ecx;
    t19 = machine_edx;
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    else
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u)
        {
            t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) + 1u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t20));
            if ((int32_t)t20 <= 2)
            {
                ecx = t20;
            }
            else
            {
                ecx = t20;
                xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
            }
            t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
            *out_eax = t21;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t22 = pnx_gcall(0x10250820u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
            t23 = in_ecx;
            t24 = machine_edx;
            eax = t22;
            ecx = t23;
            edx = t24;
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 4u) != 0u)
    {
        t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t26 = pnx_gcall(0x1024fc30u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
        t27 = in_ecx;
        t28 = machine_edx;
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 8u) != 0u)
    {
        t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t29;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
        t30 = (StAvatarFadeUpdate(arg1, t29, edx, arg1, t29, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        t31 = in_ecx;
        t32 = machine_edx;
        eax = t30;
        ecx = t31;
        edx = t32;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 2u)
    {
        ebx = in_ebx;
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        ebp = 4u;
        edi = arg1 + 0xf0u;
L_1024dc25: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t33 = StChannel_ApplyItem(0u, edi, ebx, 1u, in_esi, in_esi, edi, ebx, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t34 = in_ecx;
        t35 = machine_edx;
        if (ebp != 1u)
        {
            eax = t33;
            ecx = t34;
            edx = t35;
            ebp = ebp - 1u;
            edi = edi + 0x1cu;
            goto L_1024dc25;
        }
        ecx = t34;
        edx = t35;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t36 = StChannel_ApplyItem(0u, arg1 + 0x160u, ebx, 1u, in_esi, in_esi, arg1 + 0x160u, ebx, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t37 = machine_edx;
        *out_edx = t37;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
        t38 = StChannel_ApplyItem(0u, arg1 + 0x1d0u, ebx, 1u, in_esi, in_esi, arg1 + 0x1d0u, ebx, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t39 = machine_edx;
        eax = t38;
        edx = t39;
    }
L_1024dcd3: ;
    t40 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    *out_ecx = t40;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t41 = (StAvatarScene_UpdateScene(XI_CAST(unsigned char *, in_ecx), t40, in_ecx, machine_edx, machine_edx, t40, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t42 = in_ecx;
    t43 = machine_edx;
    *out_edx = t43;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t44 = pnx_gcall(0x10250050u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t45 = in_ecx;
    t46 = machine_edx;
    *out_ecx = t45;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
    t47 = (StAvatar_SetViewFromDancerCamera(0u, arg1, in_df, eax, ebx, ecx, edi, edx, in_esi, edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t48 = in_ecx;
    t49 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    *out_ebx = ebx;
    *out_edx = t49;
    t50 = pnx_gcall(0x1024dd30u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t49), (uint32_t)(uintptr_t)(arg1));
    t51 = in_ecx;
    t52 = machine_edx;
    *out_ecx = t51;
    *out_edx = t52;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
    t53 = pnx_gcall(0x1024fee0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t54 = in_ecx;
    t55 = machine_edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-16)));
    t56 = pnx_gcall(0x102750b0u, 0x0u, 0u, 0u, 0u, 0u);
    t57 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t56 - t57));
    t58 = pnx_gcall(0x102750b0u, 0x0u, 0u, 0u, 0u, 0u);
    t59 = t58 - xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t59));
    *out_ebx = in_ebx;
    return 0u;
L_1024dc5a: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) >= 0)
    {
        ebx = in_ebx;
    }
    else
    {
        if (arg1 + 0x160u == 0u)
        {
            eax = arg1 + 0x160u;
            ebx = in_ebx;
        }
        else
        {
            if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (352)) & 0x10u) == 0u)
            {
                eax = arg1 + 0x160u;
                ebx = in_ebx;
            }
            else
            {
                eax = arg1 + 0x160u;
                ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
                ebp = 4u;
                edi = arg1 + 0xf0u;
L_1024dc7c: ;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t6 = StChannel_ApplyItem(0u, edi, ebx, 0u, in_esi, in_esi, edi, ebx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
                t7 = in_ecx;
                t8 = machine_edx;
                if (ebp != 1u)
                {
                    eax = t6;
                    ecx = t7;
                    edx = t8;
                    ebp = ebp - 1u;
                    edi = edi + 0x1cu;
                    goto L_1024dc7c;
                }
                eax = t6;
                ecx = t7;
                edx = t8;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                StChannel_ApplyItem(0u, arg1 + 0x160u, ebx, 0u, in_esi, in_esi, arg1 + 0x160u, ebx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
                t9 = in_ecx;
                t10 = machine_edx;
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 2u)
                {
                    ecx = t9;
                    edx = t10;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t15 = StAvatar_ComputeRatioValue(arg1 + 0x160u, arg1 + 0x3cu, in_ecx, edi, machine_edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
                    t16 = machine_edx;
                    eax = t15;
                    edx = t16;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                    ecx = t9;
                    edx = t10;
                    *out_ecx = ecx;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t11 = StChannel_ApplyItem(0u, arg1 + 0x198u, ebx, 0u, in_esi, in_esi, arg1 + 0x198u, ebx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
                    t12 = in_ecx;
                    *out_edx = arg1 + 0x3cu;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
                    t13 = StAvatar_ComputeRatioValue(arg1 + 0x198u, arg1 + 0x3cu, in_ecx, edi, machine_edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
                    t14 = machine_edx;
                    eax = t13;
                    edx = t14;
                }
            }
        }
    }
    goto L_1024dcd3;
    return eax;
}
