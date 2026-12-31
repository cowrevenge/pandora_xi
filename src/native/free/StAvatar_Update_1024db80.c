/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024db80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_Update_1024db80.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "StAvatarFadeUpdate_1024fe10.h"
#include "StAvatarScene_UpdateScene_10270f50.h"
#include "StAvatarSongUpdate_10250050.h"
#include "StAvatar_AdvanceTimers_1024fc30.h"
#include "StAvatar_ComputeRatioValue_10251430.h"
#include "StAvatar_ResolveItemsAndStart_1024d870.h"
#include "StAvatar_SetViewFromDancerCamera_1024f920.h"
#include "StAvatar_Start_10250820.h"
#include "StAvatar_UpdateInput_1024dd30.h"
#include "StAvatar_update_trigger_items_1024fee0.h"
#include "StChannel_ApplyItem_10251220.h"
#include "sqTimerNow_102750b0.h"

uint32_t StAvatar_Update(unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(sqTimerNow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x10u;
    (StAvatar_ResolveItemsAndStart(0u, XI_CAST(unsigned char *, ecx), arg1, in_cf, in_df, (*out_eax), ebp, ebx, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebx, edi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = CTkInputCtrl_fn_10123a70(1u, eax, 1u, (*out_edx), (pnx_sp0_src - 0x24u), 0x10u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x4u;
            t22 = StAvatar_Start(0u, XI_CAST(unsigned char *, ecx), arg1, t21, in_edi, in_esi, in_ebp, in_fswx, edi, (pnx_esp - 0x18u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t23 = (*out_ecx);
            t24 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t26 = (StAvatar_AdvanceTimers(XI_CAST(unsigned char *, t25), arg1, t25, in_edi, in_esi, in_ebp, (pnx_esp - 0x18u), arg1, t25, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t27 = (*out_ecx);
        t28 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t30 = StAvatarFadeUpdate(arg1, t29, edi, edx, 0u, (pnx_sp0_src - 0x1cu), arg1, t29, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x10u;
        t33 = StChannel_ApplyItem(0u, edi, ebx, 1u, edi, ebx, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t34 = (*out_ecx);
        t35 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x10u;
        t36 = StChannel_ApplyItem(0u, arg1 + 0x160u, ebx, 1u, arg1 + 0x160u, ebx, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t37 = (*out_edx);
        *out_edx = t37;
        pnx_esp = pnx_sp0_src - 0x10u;
        t38 = StChannel_ApplyItem(0u, arg1 + 0x1d0u, ebx, 1u, arg1 + 0x1d0u, ebx, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
L_1024dcd3: ;
    t40 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    *out_ecx = t40;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t41 = (StAvatarScene_UpdateScene(XI_CAST(unsigned char *, (*out_ecx)), t40, (*out_edx), (pnx_sp0_src - 0x18u), t40, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    *out_edx = t43;
    pnx_esp = pnx_sp0_src - 0x8u;
    t44 = (StAvatarSongUpdate(XI_CAST(unsigned char *, t42), arg1, t40, in_edi, in_esi, (pnx_sp0_src - 0x1cu), arg1, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    *out_ecx = t45;
    pnx_esp = pnx_sp0_src - 0x4u;
    t47 = (StAvatar_SetViewFromDancerCamera(0u, arg1, in_df, ebx, edi, edx, in_esi, edi, in_esi, (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t48 = (*out_ecx);
    t49 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    *out_ebx = ebx;
    *out_edx = t49;
    t50 = (StAvatar_UpdateInput(XI_CAST(unsigned char *, t48), arg1, t49, arg1, edi, edx, in_esi, 0u, (pnx_sp0_src - 0x28u), t49, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    *out_ecx = t51;
    *out_edx = t52;
    pnx_esp = pnx_sp0_src - 0x18u;
    t53 = StAvatar_update_trigger_items(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebx, edi, in_esi, (pnx_sp0_src - 0x2cu), arg1, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x24u;
    t56 = sqTimerNow(0u, XI_CAST(unsigned char *, t54), t55, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t57 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t56 - t57));
    t58 = sqTimerNow(0u, XI_CAST(unsigned char *, t56 - t57), t57, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
                pnx_esp = pnx_sp0_src - 0x10u;
                t6 = StChannel_ApplyItem(0u, edi, ebx, 0u, edi, ebx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t7 = (*out_ecx);
                t8 = (*out_edx);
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
                pnx_esp = pnx_sp0_src - 0x10u;
                StChannel_ApplyItem(0u, arg1 + 0x160u, ebx, 0u, arg1 + 0x160u, ebx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 2u)
                {
                    ecx = t9;
                    edx = t10;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t15 = StAvatar_ComputeRatioValue(arg1 + 0x160u, arg1 + 0x3cu, edi, in_esi, (pnx_sp0_src - 0x28u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                    ecx = t9;
                    edx = t10;
                    *out_ecx = ecx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t11 = StChannel_ApplyItem(0u, arg1 + 0x198u, ebx, 0u, arg1 + 0x198u, ebx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t12 = (*out_ecx);
                    *out_edx = arg1 + 0x3cu;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t13 = StAvatar_ComputeRatioValue(arg1 + 0x198u, arg1 + 0x3cu, edi, in_esi, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t14 = (*out_edx);
                    eax = t13;
                    edx = t14;
                }
            }
        }
    }
    goto L_1024dcd3;
    return eax;
}
