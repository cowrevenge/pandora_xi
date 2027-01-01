/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_ScanMessageCB_inner_step_10065250.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10064510_10064510.h"
#include "gcPMsgDbg_ScanMessageCB_inner_step_inner_step_100644c0.h"
#include "gcPMsgDbg_ScanMessageCB_inner_step_step_script_error_undefined_label_shared_step_1006baa0.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_a_10067e70.h"

void gcPMsgDbg_ScanMessageCB_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x618u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1006527du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1552)); in_ebp = xi_ld32(pnx_sp0 + (-1548)); in_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_ebp = xi_ld32(pnx_sp0 + (-1548)); *out_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_esi = xi_ld32(pnx_sp0 + (-1552)); goto E_1006527d;
    case 0x10065292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1552)); in_ebp = xi_ld32(pnx_sp0 + (-1548)); in_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_ebp = xi_ld32(pnx_sp0 + (-1548)); *out_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_esi = xi_ld32(pnx_sp0 + (-1552)); goto E_10065292;
    case 0x100652a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_100652a1;
    case 0x100652adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_100652ad;
    case 0x100652afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_100652af;
    case 0x100652cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100652ca;
    case 0x100652e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100652e1;
    default: break;
    }
E_10065250:
    xi_st32(pnx_sp0 + (-1544), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1548), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1552), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x610u);
    *out_eax = (gcPMsgDbg_ScanMessageCB_return_constant_helper((uint32_t)(pnx_sp0_src + (uint32_t)(-1540)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(arg1));
    *out_eax = arg1;
    t2 = gcPMsgDbg_ScanMessageCB_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1540))), arg1, in_df, 0u, ebx, edi, t1, esi, (pnx_esp - 0x8u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        ebx = t2;
        goto L_10065292;
    }
    eax = t2;
    edx = t4;
E_1006527d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x610u);
    *out_eax = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10065292: ;
E_10065292:
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(0xcu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x60cu;
    t5 = Allocator_Generic(0xcu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
E_100652ad:
        edi = 0u;
    }
    else
    {
        eax = t5;
        edx = t6;
E_100652a1:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
        edi = eax;
    }
E_100652af:
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x614u;
    t7 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(pnx_sp0_src + (uint32_t)(-1540)), 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(t7));
    t9 = (gcPMsgDbg_ScanMessageCB_inner_step_inner_step(XI_CAST(unsigned char *, edi), t7, in_df, edi, t8, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    if ((int32_t)ebx <= 1)
    {
        eax = t9;
        edx = t10;
        goto L_100652e1;
    }
    eax = t9;
    edx = t10;
    esi = 1u;
L_100652ca: ;
E_100652ca:
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x614u;
    t11 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(pnx_sp0_src + (uint32_t)(-1540)), esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(t11));
    *out_edx = t12;
    t13 = fn_10064510(0u, XI_CAST(unsigned char *, edi), t11, in_af, in_cf, in_df, in_ebp, ebx, edi, (*out_edx), esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, esi, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    if ((int32_t)(esi + 1u) < (int32_t)ebx)
    {
        eax = t13;
        edx = t14;
        esi = esi + 1u;
        goto L_100652ca;
    }
    eax = t13;
    edx = t14;
L_100652e1: ;
E_100652e1:
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x614u;
    t15 = (uint32_t)(uintptr_t)((gcPMsgDbg_ScanMessageCB_inner_step_step_script_error_undefined_label_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x100u), edi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t16 = (*out_edx);
    *out_eax = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-1544));
    *out_esi = xi_ld32(pnx_sp0 + (-1552));
    *out_edi = xi_ld32(pnx_sp0 + (-1556));
    *out_ebp = xi_ld32(pnx_sp0 + (-1548));
    return;
}
