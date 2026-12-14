/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinCluster_do_Multiply_thunk_102af920.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqhiNode_do_sq_matrix44_copy_shared_step_10280020.h"
#include "sqinCluster_do_Multiply_thunk_inner_step_102800c0.h"
#include "sqinCluster_do_Multiply_thunk_step_M4fInverseGeneral_1027f670.h"

void sqinCluster_do_Multiply_thunk(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[420];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 380;
double d12;
    double d13;
    double d14;
    double d17;
    double d20;
    double d21;
    double d26;
    double d27;
    double d28;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t loc_124;
    uint32_t loc_12c;
    uint32_t loc_130;
    uint32_t loc_134;
    uint32_t loc_138;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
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
    case 0x102af939u: eax = machine_eax; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-312)); in_esi = xi_ld32(pnx_sp0 + (-308)); in_ebp = xi_ld32(pnx_sp0 + (-304)); in_ebx = xi_ld32(pnx_sp0 + (-300)); *out_ebp = xi_ld32(pnx_sp0 + (-304)); *out_ebx = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-312)); *out_esi = xi_ld32(pnx_sp0 + (-308)); goto E_102af939;
    case 0x102af944u: eax = machine_eax; in_edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-312)); in_esi = xi_ld32(pnx_sp0 + (-308)); in_ebp = xi_ld32(pnx_sp0 + (-304)); in_ebx = xi_ld32(pnx_sp0 + (-300)); *out_ebp = xi_ld32(pnx_sp0 + (-304)); *out_ebx = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-312)); *out_esi = xi_ld32(pnx_sp0 + (-308)); goto E_102af944;
    case 0x102af94fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-312)); in_esi = xi_ld32(pnx_sp0 + (-308)); in_ebp = xi_ld32(pnx_sp0 + (-304)); in_ebx = xi_ld32(pnx_sp0 + (-300)); *out_ebp = xi_ld32(pnx_sp0 + (-304)); *out_ebx = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-312)); *out_esi = xi_ld32(pnx_sp0 + (-308)); goto E_102af94f;
    case 0x102af95eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102af95e;
    case 0x102af97bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102af97b;
    case 0x102af992u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102af992;
    case 0x102af99fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102af99f;
    case 0x102af9aeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102af9ae;
    case 0x102af9ddu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102af9dd;
    case 0x102af9fcu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102af9fc;
    case 0x102afa07u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102afa07;
    case 0x102afa1cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102afa1c;
    case 0x102afa2eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102afa2e;
    case 0x102afa39u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102afa39;
    case 0x102afa4fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102afa4f;
    case 0x102afa57u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102afa57;
    case 0x102afa80u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102afa80;
    case 0x102afacdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102afacd;
    case 0x102afb18u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102afb18;
    case 0x102afb23u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102afb23;
    case 0x102afb27u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102afb27;
    case 0x102afb33u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102afb33;
    case 0x102afb37u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102afb37;
    case 0x102afb5du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102afb5d;
    case 0x102afb97u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102afb97;
    default: break;
    }
E_102af920:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_12c = in_ebx;
        loc_130 = in_ebp;
        loc_134 = in_esi;
        loc_138 = in_edi;
        goto L_102afb97;
    }
E_102af939:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        edx = in_edx;
        loc_12c = in_ebx;
        loc_130 = in_ebp;
        loc_134 = in_esi;
        loc_138 = in_edi;
        goto L_102afb97;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
E_102af944:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (20)) == 0u)
    {
        edx = in_edx;
        loc_12c = in_ebx;
        loc_130 = in_ebp;
        loc_134 = in_esi;
        loc_138 = in_edi;
        goto L_102afb97;
    }
E_102af94f:
    xi_st32(pnx_sp0 + (-316), (uint32_t)(arg1 + 0x5cu));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-352), xi_ld32(pnx_sp0 + (-312)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102afbb0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-192)), eax, arg1 + 0x5cu);
E_102af95e:
    xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-324)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102afbb0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (-192)));
    t1 = machine_edx;
    edx = t1;
E_102af97b:
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x103bf540u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-336)));
    (SqhiNode_do_sq_matrix44_copy_shared_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), XI_CAST(uint32_t *, 0x103bf540u)), 0u);
E_102af992:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (84))) + (60)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        goto L_102af9dd;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
E_102af99f:
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (336), xi_ld32(pnx_sp0 + (-312)));
    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)))), 0u);
E_102af9ae:
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (84))) + (56));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    edi = arg5 * 0x40u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (84))) + (56))) + (120)) + 0x40u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-300));
    *out_esi = xi_ld32(pnx_sp0 + (-308));
    *out_edi = xi_ld32(pnx_sp0 + (-312));
    *out_ebp = xi_ld32(pnx_sp0 + (-304));
    *out_edx = t2;
    return;
L_102af9dd: ;
E_102af9dd:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t3));
    if (arg4 == 0u)
    {
        eax = t3;
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        edi = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
        goto L_102afb23;
    }
    eax = t3;
    ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    edi = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
    loc_124 = t3;
E_102af9fc:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (32)) == 0u) goto L_102afb23;
    ebx = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
E_102afa07:
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-104)));
    sqinCluster_do_Multiply_thunk_step_M4fInverseGeneral((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), xi_ld32(pnx_sp0 + (-312)), xi_ld32(pnx_sp0 + (-308)), edi, edx, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    ecx = t4;
    edx = t5;
E_102afa1c:
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0x103bf540u));
    xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-320)));
    t6 = (sqinCluster_do_Multiply_thunk_inner_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, 0x103bf540u)), 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_102afa2e:
    if ((int32_t)esi <= 0)
    {
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
        loc_134 = xi_ld32(pnx_sp0 + (-308));
        loc_138 = xi_ld32(pnx_sp0 + (-312));
        goto L_102afb97;
    }
E_102afa39:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    t8 = xi_ld32(pnx_sp0 + (-292)) - ebp;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
    eax = ebp;
    ecx = t8;
    loc_120 = ebp;
    loc_11c = t8;
    loc_124 = esi;
L_102afa57: ;
E_102afa57:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t9 = arg3 + xi_ld32(XI_PTR(unsigned char *, eax + ecx)) * 0xcu;
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
    t10 = xi_ld32(XI_PTR(unsigned char *, eax + ecx));
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-312)));
    (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-280)), (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), t9, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    ebp = t10 * 0xcu;
    esi = t10;
E_102afa80:
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(pnx_sp0 + (-296))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 0xcu)));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(arg4 + ebp));
    xi_st32(pnx_sp0 + (-332), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_stf32(XI_PTR(unsigned char *, edi + esi * 0xcu), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(pnx_sp0 + (-296))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 0xcu + 4u)));
    xi_stf32(XI_PTR(unsigned char *, edi + esi * 0xcu + 4u), (uint32_t)((float)d13));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(pnx_sp0 + (-296))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 0xcu + 8u)));
    xi_stf32(XI_PTR(unsigned char *, edi + esi * 0xcu + 8u), (uint32_t)((float)d14));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268));
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-324)));
    (M4fTransform(xi_ld32(pnx_sp0 + (-336)), xi_ld32(pnx_sp0 + (-332)), xi_ld32(pnx_sp0 + (-328)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t15 = machine_edx;
    edx = t15;
    esi = esi * 3u;
E_102afacd:
    t16 = xi_ld32(pnx_sp0 + (-288)) + 4u;
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(pnx_sp0 + (-296))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx + esi * 4u)));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t16));
    t18 = xi_ld32(pnx_sp0 + (-292)) - 1u;
    t19 = xi_ld32(pnx_sp0 + (-292));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t18));
    xi_stf32(XI_PTR(unsigned char *, ebx + esi * 4u), (uint32_t)((float)d17));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(pnx_sp0 + (-296))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx + esi * 4u + 4u)));
    xi_stf32(XI_PTR(unsigned char *, ebx + esi * 4u + 4u), (uint32_t)((float)d20));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(pnx_sp0 + (-296))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx + esi * 4u + 8u)));
    xi_stf32(XI_PTR(unsigned char *, ebx + esi * 4u + 8u), (uint32_t)((float)d21));
    if (t19 != 1u) goto L_102afa4f;
    eax = t18;
E_102afb18:
    *out_ebx = xi_ld32(pnx_sp0 + (-300));
    *out_esi = xi_ld32(pnx_sp0 + (-308));
    *out_edi = xi_ld32(pnx_sp0 + (-312));
    *out_ebp = xi_ld32(pnx_sp0 + (-304));
    *out_edx = edx;
    return;
L_102afa4f: ;
E_102afa4f:
    eax = xi_ld32(pnx_sp0 + (-288));
    ecx = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_124 = xi_ld32(pnx_sp0 + (-292));
    goto L_102afa57;
L_102afb23: ;
E_102afb23:
    if ((int32_t)esi <= 0)
    {
        edx = arg4;
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
        loc_134 = xi_ld32(pnx_sp0 + (-308));
        loc_138 = xi_ld32(pnx_sp0 + (-312));
    }
    else
    {
E_102afb27:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax - ebp));
        ebx = ebp;
        loc_11c = eax - ebp;
        eax = eax - ebp;
        ebp = esi;
L_102afb37: ;
E_102afb37:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
        t22 = arg3 + xi_ld32(XI_PTR(unsigned char *, eax + ebx)) * 0xcu;
        xi_st32(pnx_sp0 + (-316), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280));
        t23 = xi_ld32(XI_PTR(unsigned char *, eax + ebx));
        t24 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-312)));
        (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-280)), (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), t22, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t25 = machine_edx;
        edx = t25;
        esi = t23;
E_102afb5d:
        d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(pnx_sp0 + (-296))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 0xcu)));
        xi_stf32(XI_PTR(unsigned char *, edi + esi * 0xcu), (uint32_t)((float)d26));
        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(pnx_sp0 + (-296))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 0xcu + 4u)));
        xi_stf32(XI_PTR(unsigned char *, edi + esi * 0xcu + 4u), (uint32_t)((float)d27));
        d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(pnx_sp0 + (-296))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 0xcu + 8u)));
        xi_stf32(XI_PTR(unsigned char *, edi + esi * 0xcu + 8u), (uint32_t)((float)d28));
        if (ebp != 1u)
        {
            ebx = ebx + 4u;
            ebp = ebp - 1u;
            goto L_102afb33;
        }
        eax = esi * 3u;
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
        loc_134 = xi_ld32(pnx_sp0 + (-308));
        loc_138 = xi_ld32(pnx_sp0 + (-312));
    }
L_102afb97: ;
E_102afb97:
    *out_ebx = loc_12c;
    *out_esi = loc_134;
    *out_edi = loc_138;
    *out_ebp = loc_130;
    *out_edx = edx;
    return;
L_102afb33: ;
E_102afb33:
    eax = xi_ld32(pnx_sp0 + (-284));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    goto L_102afb37;
}
