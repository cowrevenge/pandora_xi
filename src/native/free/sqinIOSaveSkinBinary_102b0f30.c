/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b0f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOSaveSkinBinary_102b0f30.h"
#include "fn_10312031_10312031.h"
#include "sqIOWrite_10292200.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinIOMakeSqoFileName_102b10f0.h"
#include "sqinIOPrintClusters_shared_step_1029a400.h"

void sqinIOSaveSkinBinary(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xb0u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_60;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b0f41u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_102b0f41;
    case 0x102b0f6au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_102b0f6a;
    case 0x102b0fd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_102b0fd7;
    case 0x102b0ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b0ffa;
    case 0x102b1005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b1005;
    case 0x102b1009u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_102b1009;
    case 0x102b1019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_102b1019;
    case 0x102b101bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_102b101b;
    case 0x102b104bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b104b;
    case 0x102b106eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b106e;
    case 0x102b10bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b10ba;
    case 0x102b10d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b10d3;
    case 0x102b10e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b10e7;
    default: break;
    }
E_102b0f30:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        ebx = arg_0x8;
        goto L_102b0f6a;
    }
    ebx = arg_0x8;
E_102b0f41:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x12bu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x74u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x103bf998u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x78u;
    sq_debug_printf(0x103bf998u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102b0f6a: ;
E_102b0f6a:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10002u));
    pnx_esp = pnx_sp0_src - 0x70u;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), 4u, 1u, ebx, in_df, ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    eax = 0u;
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t4 = arg_0x4;
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0xau));
    t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (60));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x103bf978u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ebx = ebx;
    *out_ecx = t5;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = pnx_sp0_src - 0x7cu;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x103bf978u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-148), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = t6;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x90u;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, ebx, in_df, ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    t10 = xi_ld32(XI_PTR(unsigned char *, t4) + (60));
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)t10 <= 0)
    {
        eax = t10;
        ecx = t8;
        edx = t9;
        ebp = t4 + 0x3cu;
        edi = t4;
        goto L_102b101b;
    }
    ebp = t4 + 0x3cu;
    edi = t4;
    loc_60 = 1u;
L_102b0fd7: ;
E_102b0fd7:
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (56)) + arg_0x8 * 4u))) + (156));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(edi));
    *out_eax = t11;
    *out_edx = arg_0x8;
    t12 = arg_0x8;
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (56)) + arg_0x8 * 4u));
    pnx_esp = pnx_sp0_src - 0x70u;
    t14 = sqinIOPrintClusters_shared_step(edi, t11);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t14));
    if (t14 == 0xffffffffu)
    {
        edx = t15;
        loc_60 = xi_ld32(pnx_sp0 + (-96));
    }
    else
    {
        edx = t15;
        esi = t13;
E_102b0ffa:
        if ((int32_t)xi_ld32(pnx_sp0 + (-96)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (80)))
        {
            loc_60 = xi_ld32(pnx_sp0 + (-96));
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
E_102b1005:
            xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
            loc_60 = esi;
        }
    }
E_102b1009:
    t16 = arg_0x8 + 1u;
    t17 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t18 = arg_0x8;
    arg_0x8 = (uint32_t)(t16);
    if ((int32_t)(t18 + 1u) < (int32_t)t17) goto L_102b0fd7;
    eax = t16;
    ecx = t17;
E_102b1019:
L_102b101b: ;
E_102b101b:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x70u;
    t19 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), ebp, 4u, 1u, ebx, in_df, ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    pnx_esp = pnx_sp0_src - 0x80u;
    sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), 4u, 1u, ebx, in_df, ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    arg_0x4 = (uint32_t)(0u);
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)t21 <= 0) goto L_102b10e7;
L_102b104b: ;
E_102b104b:
    t22 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (56)) + arg_0x8 * 4u))) + (156));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(edi));
    *out_eax = arg_0x8;
    *out_ecx = t22;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (56));
    t23 = arg_0x8;
    t24 = xi_ld32(XI_PTR(unsigned char *, edi) + (56));
    t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (56)) + arg_0x8 * 4u));
    pnx_esp = pnx_sp0_src - 0x70u;
    t26 = sqinIOPrintClusters_shared_step(edi, t22);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t26));
    if (t26 == 0xffffffffu)
    {
        edx = t28;
        esi = t25;
E_102b10ba:
        t38 = arg_0x4;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(edi));
        arg_0x4 = (uint32_t)(t38 + 1u);
        pnx_esp = pnx_sp0_src - 0x70u;
        (sqinIOMakeSqoFileName(0u, edi, esi, t38, in_af, in_cf, in_df, ebp, ebx, edi, esi, in_of, in_pf, in_sf, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    else
    {
        ecx = t27;
        esi = t25;
E_102b106e:
        xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
        t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t29));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
        *out_edx = t29;
        pnx_esp = pnx_sp0_src - 0x70u;
        t30 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), 4u, 1u, ebx, in_df, ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t31 = (*out_edx);
        xi_st32(pnx_sp0 + (-132), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-92))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-92));
        pnx_esp = pnx_sp0_src - 0x80u;
        sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-92)), 4u, 1u, ebx, in_df, ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t32 = (*out_ecx);
        xi_st32(pnx_sp0 + (-148), (uint32_t)(ebx));
        t33 = xi_ld32(pnx_sp0 + (-92));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t33));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(4u));
        t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t34));
        *out_eax = t34;
        pnx_esp = pnx_sp0_src - 0x90u;
        t35 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), t34, 4u, t33, ebx, in_df, ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-164), (uint32_t)(ebx));
        t36 = xi_ld32(pnx_sp0 + (-92));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(4u));
        t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t37));
        pnx_esp = pnx_sp0_src - 0xa0u;
        sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), t37, 4u, t36, ebx, in_df, ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
E_102b10d3:
    t39 = arg_0x8 + 1u;
    t40 = arg_0x8;
    t41 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    arg_0x8 = (uint32_t)(t39);
    if ((int32_t)(t40 + 1u) < (int32_t)t41) goto L_102b104b;
L_102b10e7: ;
E_102b10e7:
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-104));
    return;
}
