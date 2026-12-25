/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_ScanMessageCB_10064cd0.h"
#include "fn_10313cef_10313cef.h"
#include "gcPMsgDbg_ScanMessageCB_inner_step_10065250.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_1006b7a0.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_a_10067e70.h"
#include "gcPMsgDbg_do_fgets_1006b850.h"
#include "script_file_close_and_free_1006b820.h"
#include "script_file_open_push_1006b7c0.h"

uint32_t gcPMsgDbg_ScanMessageCB(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x624u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_61c;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10064cffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_61c = xi_ld32(pnx_sp0 + (-1564)); in_esi = xi_ld32(pnx_sp0 + (-1560)); in_ebx = xi_ld32(pnx_sp0 + (-1556)); *out_ebx = xi_ld32(pnx_sp0 + (-1556)); *out_esi = xi_ld32(pnx_sp0 + (-1560)); goto E_10064cff;
    case 0x10064d23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_61c = xi_ld32(pnx_sp0 + (-1564)); in_esi = xi_ld32(pnx_sp0 + (-1560)); in_ebx = xi_ld32(pnx_sp0 + (-1556)); *out_ebx = xi_ld32(pnx_sp0 + (-1556)); *out_esi = xi_ld32(pnx_sp0 + (-1560)); goto E_10064d23;
    case 0x10064d3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_61c = xi_ld32(pnx_sp0 + (-1564)); goto E_10064d3b;
    case 0x10064d3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_61c = xi_ld32(pnx_sp0 + (-1564)); goto E_10064d3c;
    case 0x10064d4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064d4e;
    case 0x10064d6bu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064d6b;
    case 0x10064d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064d7a;
    case 0x10064d89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064d89;
    case 0x10064d8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_61c = xi_ld32(pnx_sp0 + (-1564)); goto E_10064d8a;
    default: break;
    }
E_10064cd0:
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x618u);
    t1 = (gcPMsgDbg_ScanMessageCB_shared_step(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1552)))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(0x1000u));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(arg1));
    *out_edx = t2;
    t3 = script_file_open_push(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1552))), arg1, 1u, 0x1000u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t5;
        goto L_10064d23;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_10064cff:
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(0x10353ad8u));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x618u);
    t6 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353ad8u, 0u, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    t8 = (script_file_close_and_free((uint32_t)(pnx_sp0_src + (uint32_t)(-1552)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t8 & 0xffffff00u;
L_10064d23: ;
E_10064d23:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x618u);
    t9 = (gcPMsgDbg_ScanMessageCB_return_constant_helper((uint32_t)(pnx_sp0_src + (uint32_t)(-1540)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(0u));
    *out_edx = t10;
    t11 = (gcPMsgDbg_do_fgets(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1552))), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_edx);
    if (t11 == 0u)
    {
        eax = t11;
        edx = t12;
        edi = in_edi;
    }
    else
    {
        edx = t12;
E_10064d3b:
        xi_st32(pnx_sp0 + (-1564), (uint32_t)(in_edi));
        loc_61c = in_edi;
L_10064d3c: ;
E_10064d3c:
        t13 = xi_ld32(pnx_sp0 + (-1548));
        xi_st32(pnx_sp0 + (-1568), (uint32_t)(t13));
        *out_eax = t13;
        pnx_esp = pnx_sp0_src - 0x61cu;
        t14 = (gcPMsgDbg_ScanMessageCB_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1540))), t13, in_df, in_ebp, 0u, edi, edx, esi, (pnx_esp - 0x8u)), 0u);
        t15 = (*out_edx);
        if (t14 == 0u)
        {
            eax = t14;
            edx = t15;
        }
        else
        {
            eax = t14;
            edx = t15;
E_10064d4e:
            xi_st32(pnx_sp0 + (-1568), (uint32_t)(0u));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x61cu;
            t16 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(pnx_sp0_src + (uint32_t)(-1540)), 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            esi = t16;
            edi = 0x10353b70u;
            ecx = 8u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
            if (!zf)
            {
                eax = t16;
                edx = 0u;
            }
            else
            {
E_10064d6b:
                t17 = xi_ld32(pnx_sp0 + (-1548)) + 7u;
                xi_st32(pnx_sp0 + (-1568), (uint32_t)(t17));
                *out_eax = t17;
                *out_edx = 0u;
                pnx_esp = pnx_sp0_src - 0x61cu;
    t18 = (uint32_t)(uintptr_t)((gcPMsgDbg_ScanMessageCB_inner_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t17, af, cf, in_df, in_ebp, in_ebx, edi, edx, esi, of, pf, sf, zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
        }
E_10064d7a:
        xi_st32(pnx_sp0 + (-1568), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x61cu;
        t20 = (gcPMsgDbg_do_fgets(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1552))), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t21 = (*out_edx);
        if (t20 != 0u)
        {
            edx = t21;
            loc_61c = xi_ld32(pnx_sp0 + (-1564));
            goto L_10064d3c;
        }
        eax = t20;
        edx = t21;
E_10064d89:
        edi = xi_ld32(pnx_sp0 + (-1564));
    }
E_10064d8a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x618u);
    t22 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t23 = (*out_edx);
    *out_edi = edi;
    t24 = (script_file_close_and_free((uint32_t)(pnx_sp0_src + (uint32_t)(-1552)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-1556));
    *out_esi = xi_ld32(pnx_sp0 + (-1560));
    *out_edi = edi;
    return (t24 & 0xffffff00u) | 1u;
    return eax;
}
