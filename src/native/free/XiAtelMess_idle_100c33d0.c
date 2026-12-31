/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c33d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_idle_100c33d0.h"
#include "XiAtelMess_MesDecode_100c1650.h"
#include "XiAtelMess_XiAtelMess_get_member_for_idle_100c2fb0.h"
#include "XiAtelMess_XiAtelMess_get_member_for_idle_a_100c30e0.h"
#include "XiAtelMess_XiAtelMess_get_member_ptr_for_idle_100c2fd0.h"
#include "XiAtelMess_XiAtelMess_set_color_if_nonzero_100c3110.h"
#include "XiAtelMess_XiAtelMess_set_owner_100c2fc0.h"
#include "XiAtelMess_idle_get_member_helper_100c1610.h"
#include "XiAtelMess_idle_inner_step_100c1190.h"
#include "XiAtelMess_list_remove_100c3290.h"
#include "XiEvent_GetSingleton_100bd760.h"
#include "XiEvent_StepTimedMessage_100c3480.h"

uint32_t XiAtelMess_idle(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (0)) != 0u)
    {
        esi = xi_ld32(self + (0));
        edx = in_edx;
L_100c33df: ;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiAtelMess_XiAtelMess_get_member_for_idle_a(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (XiAtelMess_XiAtelMess_get_member_for_idle(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 != 0u)
        {
            edx = t5;
            edi = t1;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            edi = t1;
            pnx_esp = pnx_sp0_src - 0xcu;
            t6 = (XiEvent_GetSingleton((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t7 = (*out_edx);
            *out_edx = t7;
            t8 = (XiAtelMess_idle_get_member_helper(XI_CAST(uint32_t *, t6), &pnx_callee_eax), pnx_callee_eax);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (t8 != 0u)
            {
                edx = t10;
            }
            else
            {
                eax = t8;
                ecx = t9;
                edx = t10;
                pnx_esp = pnx_sp0_src - 0xcu;
                t11 = (XiEvent_GetSingleton((pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                t12 = (*out_edx);
                pnx_esp = pnx_sp0_src - 0x10u;
                t13 = XiAtelMess_idle_inner_step(XI_CAST(unsigned char *, t11), edi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t14 = (*out_edx);
                *out_edx = t14;
                (XiAtelMess_XiAtelMess_set_owner(XI_CAST(uint32_t *, edi), 1u), 0u);
                t15 = (*out_edx);
                edx = t15;
            }
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t16 = (XiAtelMess_XiAtelMess_get_member_for_idle(XI_CAST(uint32_t *, edi), &pnx_callee_eax), pnx_callee_eax);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (t16 != 1u)
        {
            edx = t18;
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            pnx_esp = pnx_sp0_src - 0xcu;
            t19 = (XiEvent_GetSingleton((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t20 = (*out_edx);
            *out_edx = t20;
            t21 = XiAtelMess_MesDecode(0u, XI_CAST(unsigned char *, t19), in_af, in_cf, in_df, in_ebp, in_ebx, edi, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t22 = (*out_edx);
            if (t21 == 0u)
            {
                edx = t22;
            }
            else
            {
                eax = t21;
                edx = t22;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                (XiAtelMess_XiAtelMess_set_owner(XI_CAST(uint32_t *, edi), 2u), 0u);
                t23 = (*out_ecx);
                t24 = (*out_edx);
                *out_edx = t24;
                t25 = (XiAtelMess_XiAtelMess_get_member_ptr_for_idle(t23, &pnx_callee_eax), pnx_callee_eax);
                t26 = (*out_edx);
                t27 = (t25 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t25) + (0));
                *out_edx = t26;
                (XiAtelMess_XiAtelMess_set_color_if_nonzero(XI_CAST(struct XiAtelMess *, esi), (uint32_t)(uint8_t)(t27)), 0u);
                t28 = (*out_edx);
                edx = t28;
            }
        }
        *out_edx = edx;
        t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
        pnx_esp = pnx_sp0_src - 0xcu;
        t30 = XiEvent_StepTimedMessage(0u, XI_CAST(unsigned char *, esi), in_af, in_cf, in_df, in_ebp, in_ebx, edi, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t31 = (*out_edx);
        if (t30 != 1u)
        {
            edx = t31;
            edi = t29;
        }
        else
        {
            eax = t30;
            edx = t31;
            edi = t29;
            pnx_esp = pnx_sp0_src - 0xcu;
            (XiAtelMess_list_remove(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), esi, edx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            t32 = (*out_edx);
            edx = t32;
        }
        if (edi != 0u)
        {
            esi = edi;
            goto L_100c33df;
        }
    }
    return (uint32_t)(eax);
}
