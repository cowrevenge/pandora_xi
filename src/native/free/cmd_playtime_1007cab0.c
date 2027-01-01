/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007cab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_playtime_1007cab0.h"
#include "XiStrSnprintf_10153150.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "gcZonePlayTimeGet_100fc770.h"
#include "seconds_to_days_10103c50.h"
#include "seconds_to_hours_of_day_10103c60.h"
#include "seconds_to_minutes_of_hour_10103c80.h"

uint32_t cmd_playtime(uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st8(pnx_sp0 + (-516), (uint8_t)(0x8bu));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    xi_st8(pnx_sp0 + (-515), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-514), (uint8_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-520));
    *out_edx = in_edx;
    t1 = gcZonePlayTimeGet((uint32_t)(pnx_sp0_src + (uint32_t)(-520)), (pnx_sp0_src - 0x210u));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        esi = in_esi;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (-524), (uint32_t)(in_esi));
        t3 = xi_ld32(pnx_sp0 + (-520));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(t3));
        *out_eax = eax;
        t4 = seconds_to_days(t3);
        t5 = xi_ld32(pnx_sp0 + (-520));
        if (t4 != 0u)
        {
            eax = t5;
            ecx = t5;
            esi = t4;
            xi_st32(pnx_sp0 + (-528), (uint32_t)(in_edi));
            t15 = xi_divu(eax, 0x3cu);
            t16 = xi_modu(eax, 0x3cu);
            xi_st32(pnx_sp0 + (-532), (uint32_t)(t16));
            xi_st32(pnx_sp0 + (-536), (uint32_t)(ecx));
            *out_eax = t15;
            *out_edx = t16;
            { pnx_callee_eax = (*out_eax); t17 = (seconds_to_minutes_of_hour(ecx, &pnx_callee_eax), pnx_callee_eax); }
            t18 = (*out_edx);
            xi_st32(pnx_sp0 + (-536), (uint32_t)(t17));
            t19 = xi_ld32(pnx_sp0 + (-520));
            xi_st32(pnx_sp0 + (-540), (uint32_t)(t19));
            *out_ecx = t19;
            { pnx_callee_eax = (*out_eax); t20 = (seconds_to_hours_of_day(t19, &pnx_callee_eax), pnx_callee_eax); }
            t21 = (*out_ecx);
            xi_st32(pnx_sp0 + (-540), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-544), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-548), (uint32_t)(0x2fu));
            xi_st32(pnx_sp0 + (-552), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-556), (uint32_t)(0x200u));
            xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
            { xi_st32(pnx_sp0 + (-544), (uint32_t)(esi)); XiStrSnprintf(0x2fu, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x200u, 0xau, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x234u), out_edx); }
            t22 = (*out_edx);
            edx = t22;
        }
        else
        {
            eax = t5;
            ecx = t5;
            t6 = xi_divu(eax, 0x3cu);
            t7 = xi_modu(eax, 0x3cu);
            xi_st32(pnx_sp0 + (-528), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-532), (uint32_t)(ecx));
            *out_eax = t6;
            *out_ecx = ecx;
            { pnx_callee_eax = (*out_eax); t8 = (seconds_to_minutes_of_hour(ecx, &pnx_callee_eax), pnx_callee_eax); }
            t9 = (*out_ecx);
            xi_st32(pnx_sp0 + (-532), (uint32_t)(t8));
            t10 = xi_ld32(pnx_sp0 + (-520));
            xi_st32(pnx_sp0 + (-536), (uint32_t)(t10));
            *out_ecx = t9;
            *out_edx = t10;
            { pnx_callee_eax = (*out_eax); t11 = (seconds_to_hours_of_day(t10, &pnx_callee_eax), pnx_callee_eax); }
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-536), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (-540), (uint32_t)(0x2eu));
            xi_st32(pnx_sp0 + (-544), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-548), (uint32_t)(0x200u));
            xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
            *out_edx = t13;
            { xi_st32(pnx_sp0 + (-536), (uint32_t)(t11)); XiStrSnprintf(0x2eu, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x200u, 0xau, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x22cu), out_edx); }
            t14 = (*out_edx);
            edx = t14;
        }
        xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-516))));
        xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), (uint32_t)(pnx_sp0_src + (uint32_t)(-516)), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x224u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t23 = (*out_edx);
        edx = t23;
        esi = xi_ld32(pnx_sp0 + (-524));
    }
    *out_esi = esi;
    *out_edx = edx;
    return arg3;
}
