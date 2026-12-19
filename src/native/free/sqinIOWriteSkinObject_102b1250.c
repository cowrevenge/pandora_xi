/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b1250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOWriteSkinObject_102b1250.h"
#include "fn_10312031_10312031.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinIOPrintClusters_102b14d0.h"

void sqinIOWriteSkinObject(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_5c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b125du: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102b125d;
    case 0x102b1284u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102b1284;
    case 0x102b12e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_102b12e6;
    case 0x102b12f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_102b12f4;
    default: break;
    }
E_102b1250:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        esi = arg_0x8;
        goto L_102b1284;
    }
E_102b125d:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1ebu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-92)));
    t1 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103bebacu));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-96)));
    sq_debug_printf(0x103bebacu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b1284: ;
E_102b1284:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    arg_0x8 = (uint32_t)(2u);
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-88)));
    pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 4u, 1u, (uint32_t)(uintptr_t)(esi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    eax = 0u;
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0xau));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf978u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = t4;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-100)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 0x103bf978u, 2u, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    if ((int32_t)arg_0x8 > 1)
    {
        eax = arg_0x8;
        ecx = t7;
        edx = t8;
        loc_5c = esi;
        goto L_102b12f4;
    }
    eax = arg_0x8;
    ecx = t7;
    edx = t8;
    loc_5c = esi;
E_102b12e6:
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-88)));
    pnx_gcall(0x102b1310u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(loc_5c));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    return;
L_102b12f4: ;
E_102b12f4:
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    (sqinIOPrintClusters(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, loc_5c, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    return;
}
