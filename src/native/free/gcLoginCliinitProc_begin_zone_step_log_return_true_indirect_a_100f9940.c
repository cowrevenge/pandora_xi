/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9940 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_100f9940.h"
#include "FDtXi_clear_work_area_101133a0.h"
#include "NetCellFont_TickSecondCounters_shared_step_100f04f0.h"
#include "fn_100da4f0_100da4f0.h"
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_100df4b0.h"
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a_100df420.h"
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2_100f9b20.h"

uintptr_t gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a(void *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    g_104df920.f_0_4 = 0u;
    g_104df924.f_0_4 = 0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = 0u;
        t1 = (fn_100da4f0(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 1u)
    {
        ecx = t2;
        edx = t3;
        goto L_100f9958;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_100f9958:;
    NetCellFont_TickSecondCounters_shared_step((struct o_100f04f0_0 *)(&g_1036205c));
    g_104dfd94 = (uintptr_t)(&g_109b2a80);
    edi = (uintptr_t)(&g_109b2a80);
    eax = 0u;
    ecx = 0x112edu;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t4 = g_104dfd94;
    g_104dfd98 = eax;
    ((struct o_100f9940_v16 *)t4)->f_44bac = arg1;
    t5 = g_104dfd94 + 0x43634u;
    *out_edx = arg1;
    t6 = gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a((struct o_100df420_0 *)t5, 0x800u, t5);
    t7 = (*out_edx);
    t8 = g_104dfd94 + 0x40e44u;
    ((XI_AT(-28) gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step((struct o_100df4b0_0 *)t8, 0x27f0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    ((struct o_100f9940_v16 *)g_104dfd94)->f_40e40 = 1u;
    ((struct o_100f9940_v16 *)g_104dfd94)->f_0 = 0u;
    t9 = g_104dfd94;
    g_104dfd98 = 0u;
    ((struct o_100f9940_v16 *)t9)->f_0 = t9 + 4u;
    t10 = ((struct o_100f9940_v16 *)g_104dfd94)->f_0;
    t11 = g_104dfd94;
    g_104dfd98 = t10;
    eax = 0x43e34u;
    edx = t11;
L_100f99fd:;
    t12 = g_104dfd94;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)t12 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = 0x3e8u;
    if (((uint32_t)eax + 4u) < 0x442b4u)
    {
        eax = (uint32_t)eax + 4u;
        goto L_100f99fd;
    }
    eax = (uint32_t)eax + 4u;
    ecx = t12;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2((void *)(*out_ecx), (*out_edx), out_ecx, out_edx);
    t13 = 0u;
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = (FDtXi_clear_work_area(&pnx_callee_eax, out_ecx, &pnx_callee_edi), pnx_callee_eax);
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
