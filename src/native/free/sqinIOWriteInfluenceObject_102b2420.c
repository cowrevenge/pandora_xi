/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b2420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOWriteInfluenceObject_102b2420.h"
#include "fn_10312031_10312031.h"
#include "fn_10314d95_10314d95.h"
#include "sqIOWrite_10292200.h"
#include "sq_debug_printf_102858b0.h"

void sqinIOWriteInfluenceObject(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xb4u;
double d33;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x102b2433u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_102b2433;
    case 0x102b2447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102b2447;
    case 0x102b2451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b2451;
    case 0x102b245bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_102b245b;
    case 0x102b2486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b2486;
    case 0x102b24adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b24ad;
    case 0x102b24bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b24bc;
    case 0x102b24c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b24c8;
    case 0x102b24d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b24d3;
    case 0x102b24e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b24e1;
    case 0x102b24eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b24ea;
    case 0x102b24fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b24fd;
    case 0x102b2505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b2505;
    case 0x102b2510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b2510;
    case 0x102b251bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b251b;
    case 0x102b2524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b2524;
    case 0x102b253cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b253c;
    case 0x102b2544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b2544;
    case 0x102b254fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b254f;
    case 0x102b255au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b255a;
    default: break;
    }
E_102b2420:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    if (arg2 != 0u) goto L_102b245b;
E_102b2433:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x330u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x74u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102b2447:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x103bebacu));
    pnx_esp = pnx_sp0_src - 0x78u;
    *out_eax = sq_debug_printf(0x103bebacu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b2451:
    *out_ebx = xi_ld32(pnx_sp0 + (-104));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102b245b: ;
E_102b245b:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-100))));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
    *out_edx = t5;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    pnx_esp = pnx_sp0_src - 0x70u;
    *out_eax = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-100)), 4u, 1u, in_df, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    edx = t7;
    ebx = t6;
E_102b2486:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(ebx));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
    eax = 0u;
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x103bfbe4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    xi_st8(pnx_sp0 + (-9), (uint8_t)(0xau));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
    pnx_esp = pnx_sp0_src - 0x7cu;
    t8 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), 0x103bfbe4u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    eax = t8;
    ecx = t9;
E_102b24ad:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
    pnx_esp = pnx_sp0_src - 0x90u;
    t10 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), 1u, 0x50u, in_df, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_102b24bc:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x103bfbd4u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x98u;
    t13 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bfbd4u, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_102b24c8:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x103bfbc8u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xa0u;
    t16 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bfbc8u, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_102b24d3:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf9c4u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x64u;
    t19 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9c4u, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_102b24e1:
    if ((int32_t)ebx <= 0) goto L_102b2505;
    edi = 0u;
L_102b24ea: ;
E_102b24ea:
    t22 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(pnx_sp0 + (-96))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103ba458u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = xi_ld32(pnx_sp0 + (-96));
    *out_ecx = t22;
    t23 = xi_ld32(pnx_sp0 + (-96));
    pnx_esp = pnx_sp0_src - 0x68u;
    t24 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba458u, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_102b24fd:
    if ((int32_t)(edi + 1u) < (int32_t)ebx)
    {
        edi = edi + 1u;
        goto L_102b24ea;
    }
L_102b2505: ;
E_102b2505:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bb5c4u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x64u;
    t27 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bb5c4u, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_102b2510:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103bf9c0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x6cu;
    t30 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9c0u, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_102b251b:
    if ((int32_t)ebx <= 0) goto L_102b2544;
    edi = 0u;
L_102b2524: ;
E_102b2524:
    d33 = (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(pnx_sp0 + (-92))));
    xi_stf64(pnx_sp0 + (-120), (double)(d33));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103bf9bcu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    t34 = xi_ld32(pnx_sp0 + (-92));
    pnx_esp = pnx_sp0_src - 0x6cu;
    t35 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bf9bcu, ebx, edi, t34, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_102b253c:
    if ((int32_t)(edi + 1u) < (int32_t)ebx)
    {
        edi = edi + 1u;
        goto L_102b2524;
    }
L_102b2544: ;
E_102b2544:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bb5c4u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x64u;
    t38 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103bb5c4u, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_102b254f:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103b3238u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg2));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x6cu;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b3238u, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b255a:
    *out_ebx = xi_ld32(pnx_sp0 + (-104));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
