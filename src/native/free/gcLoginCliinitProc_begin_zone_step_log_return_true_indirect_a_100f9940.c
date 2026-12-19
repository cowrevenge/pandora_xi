/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_100f9940.h"
#include "FDtXi_clear_work_area_101133a0.h"
#include "NetCellFont_TickSecondCounters_shared_step_100f04f0.h"
#include "fn_100da4f0_100da4f0.h"
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_100df4b0.h"
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a_100df420.h"
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_step_gcZoneRecvCallBack2_100f9b20.h"

uint32_t gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    XI_GLOBAL(uint32_t, 0x104df920u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104df924u) = (uint32_t)(0u);
;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (fn_100da4f0((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 1u)
    {
        ecx = t2;
        edx = t3;
        goto L_100f9958;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100f9958: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    NetCellFont_TickSecondCounters_shared_step(XI_CAST(uint32_t *, 0x1036205cu));
    XI_GLOBAL(uint32_t, 0x104dfd94u) = (uint32_t)(0x109b2a80u);
;
    edi = 0x109b2a80u;
    eax = 0u;
    ecx = 0x112edu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(eax);
;
    xi_st32(XI_PTR(unsigned char *, t4) + (281516), (uint32_t)(arg1));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x43634u;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t6 = gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a(t5, 0x800u, t5);
    t7 = (*out_edx);
    t8 = (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x40e44u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step(t8, 0x27f0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (265792), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104dfd94u)) + (0), (uint32_t)(0u));
    t9 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(0u);
;
    xi_st32(XI_PTR(unsigned char *, t9) + (0), (uint32_t)(t9 + 4u));
    t10 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104dfd94u)) + (0));
    t11 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(t10);
;
    eax = 0x43e34u;
    edx = t11;
L_100f99fd: ;
    t12 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    xi_st32(XI_PTR(unsigned char *, eax + t12), (uint32_t)(0x3e8u));
    if (eax + 4u < 0x442b4u)
    {
        eax = eax + 4u;
        goto L_100f99fd;
    }
    eax = eax + 4u;
    ecx = t12;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t13 = ((uint32_t (*)(void))(uintptr_t)0x100f9b20u)();
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = (FDtXi_clear_work_area(), 0u);
    return (t16 & 0xffffff00u) | 1u;
    return eax;
}
