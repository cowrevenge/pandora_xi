/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SampleAnimationTrack_Live_10019ee0.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "Quat_NLerp_10033220.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t SampleAnimationTrack_Live(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[196];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 156;
double d1;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d4;
    double d40;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10019ef2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10019ef2;
    case 0x10019f13u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f13;
    case 0x10019f1cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f1c;
    case 0x10019f32u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f32;
    case 0x10019f38u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f38;
    case 0x10019f3au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f3a;
    case 0x10019f46u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f46;
    case 0x10019f4eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f4e;
    case 0x10019f63u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f63;
    case 0x10019f6eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f6e;
    case 0x10019f7bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f7b;
    case 0x10019f96u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019f96;
    case 0x10019fbau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019fba;
    case 0x10019fe7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10019fe7;
    case 0x1001a008u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1001a008;
    case 0x1001a012u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1001a012;
    case 0x1001a025u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1001a025;
    case 0x1001a051u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a051;
    case 0x1001a05au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a05a;
    case 0x1001a087u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; sf = in_sf; goto E_1001a087;
    case 0x1001a0a8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; sf = in_sf; goto E_1001a0a8;
    case 0x1001a0e6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001a0e6;
    case 0x1001a0f8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001a0f8;
    case 0x1001a123u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a123;
    case 0x1001a12cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a12c;
    case 0x1001a135u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a135;
    case 0x1001a141u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1001a141;
    case 0x1001a154u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1001a154;
    case 0x1001a15eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1001a15e;
    case 0x1001a187u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1001a187;
    case 0x1001a19du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1001a19d;
    case 0x1001a1b2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a1b2;
    case 0x1001a1b4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a1b4;
    case 0x1001a1e2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a1e2;
    case 0x1001a236u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001a236;
    case 0x1001a24fu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001a24f;
    case 0x1001a28cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a28c;
    case 0x1001a295u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a295;
    case 0x1001a29eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1001a29e;
    default: break;
    }
E_10019ee0:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    *out_edx = in_edx;
    d1 = (double)xi_as_f32(arg_0x10);
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (-128), xi_ld32(pnx_sp0 + (-112)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_10019ef2:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    d4 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) - (double)(int32_t)eax);
    arg_0x10 = xi_as_u32((float)((float)d4));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t5 = (Quat_SetIdentityChained((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), eax, edx, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    edx = t6;
    ebx = eax;
    eax = t5;
E_10019f13:
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), eax, edx, &pnx_callee_eax), 0u);
E_10019f1c:
    eax = 0u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + arg_0x8 * 0x54u + 0x3eu);
    edi = arg_0x8 * 0x15u;
L_10019f32: ;
E_10019f32:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_10019f63;
    ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, edx) + (0)) < 0;
E_10019f38:
    if (!sf) goto L_10019f46;
E_10019f3a:
    if (arg_0x4 != 0u)
    {
        ebp = arg_0x4;
        goto L_1001a051;
    }
L_10019f46: ;
E_10019f46:
    if ((ecx & 0x7fffffffu) == 0u) goto L_10019f63;
    ecx = ecx & 0x7fffffffu;
E_10019f4e:
    t25 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x3au));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(t25));
    ecx = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x3eu));
L_10019f6e: ;
E_10019f6e:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(ecx));
    if (eax + 1u < 4u)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_10019f32;
    }
E_10019f7b:
    t27 = arg_0x10;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t28 = (Quat_NLerp(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t27, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t27, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    eax = t28;
E_10019f96:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t29 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t29));
    t30 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    (KzFQuat_fn_10032a70(), 0u);
E_10019fba:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    t32 = arg6 + arg3 * 0x34u;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t33 = (Quat_NLerp(XI_CAST(unsigned char *, t32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg5, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg5, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    eax = t33;
    ebp = t32;
E_10019fe7:
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t34 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t34));
    t35 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(t35));
    t36 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    (KzFQuat_fn_10032a70(), 0u);
E_1001a008:
    t37 = (uint32_t)(uintptr_t)(edi * 4u + (uint32_t)(uintptr_t)(self) + 0x76u);
    arg_0x8 = (uint32_t)(t37);
    eax = 0u;
L_1001a012: ;
E_1001a012:
    if ((xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (-24)) & 0x7fffffffu) == 0u)
    {
E_1001a141:
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), (uint32_t)(0u));
        t41 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + edi * 4u + (uint32_t)(uintptr_t)(self) + 0x6au));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), (uint32_t)(t41));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (-24)) & 0x7fffffffu;
E_1001a025:
        t38 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x3eu));
        t39 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x3au));
        arg_0x4 = (uint32_t)(t38);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t39));
        d40 = xi_fr(pnx_fcw, (double)arg_0x4 - cow_bits2f(t39));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), (uint32_t)(t39));
        xi_stf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), (uint32_t)((float)d40));
    }
E_1001a154:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0)) == 0u)
    {
E_1001a187:
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)(0u));
        t44 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + edi * 4u + (uint32_t)(uintptr_t)(self) + 0x82u));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), (uint32_t)(t44));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
E_1001a15e:
        t42 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x3eu));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t42));
        t43 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x3au));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t43));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), (uint32_t)(t43));
        xi_stf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)((float)xi_fr(pnx_fcw, cow_bits2f(t42) - cow_bits2f(t43))));
    }
E_1001a19d:
    t45 = arg_0x8 + 4u;
    arg_0x8 = (uint32_t)(t45);
    if (eax + 1u < 3u)
    {
        eax = eax + 1u;
        goto L_1001a012;
    }
    edx = t45;
E_1001a1b2:
    eax = 0u;
L_1001a1b4: ;
E_1001a1b4:
    d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)))));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), (uint32_t)((float)d46));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)))));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), (uint32_t)((float)d47));
    if (eax + 4u < 0xcu)
    {
        eax = eax + 4u;
        goto L_1001a1b4;
    }
E_1001a1e2:
    d48 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)arg_0x14);
    d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (16))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) * (double)arg_0x14));
    xi_stf32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)((float)d49));
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) * (double)arg_0x14));
    xi_stf32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)((float)d50));
    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (24))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) * (double)arg_0x14));
    xi_stf32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)((float)d51));
    if (arg3 != 0u)
    {
        x0 = d48;
E_1001a24f:
        d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (28))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)arg_0x14));
        xi_stf32(XI_PTR(unsigned char *, ebp) + (28), (uint32_t)((float)d52));
        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) * (double)arg_0x14));
        xi_stf32(XI_PTR(unsigned char *, ebp) + (32), (uint32_t)((float)d53));
        d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (36))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) * (double)arg_0x14));
        xi_stf32(XI_PTR(unsigned char *, ebp) + (36), (uint32_t)((float)d54));
        eax = arg3;
    }
    else
    {
        x0 = d48;
E_1001a236:
        xi_st32(XI_PTR(unsigned char *, arg6) + (28), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, arg6) + (32), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, arg6) + (36), (uint32_t)(0x3f800000u));
        eax = arg6;
    }
E_1001a28c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t55 = (KzFQuat_fn_10032a70(), 0u);
    t56 = machine_edx;
    eax = t55;
    edx = t56;
E_1001a295:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t57 = (KzFQuat_fn_10032a70(), 0u);
    eax = t57;
E_1001a29e:
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-104));
    return (eax & 0xffffff00u) | 1u;
L_10019f63: ;
E_10019f63:
    t26 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + edi * 4u + (uint32_t)(uintptr_t)(self) + 0x4eu));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(t26));
    ecx = t26;
    goto L_10019f6e;
L_1001a051: ;
E_1001a051:
    if ((int32_t)ebp < 5)
    {
E_1001a05a:
        xi_st32(pnx_sp0 + (-116), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        t7 = arg6 + arg3 * 0x34u;
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
        t8 = (Quat_NLerp(XI_CAST(unsigned char *, t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg5, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg5, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        eax = t8;
        esi = t7;
E_1001a087:
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t11));
        *out_eax = t11;
        *out_edx = t10;
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
        t12 = (KzFQuat_fn_10032a70(), 0u);
        t13 = machine_edx;
        eax = t12;
        edx = t13;
E_1001a0a8:
        d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)arg_0x14);
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16))) + xi_fr(pnx_fcw, (double)arg_0x14 * (double)(XI_GLOBAL(uint32_t, 0x103295d8u))));
        d16 = xi_fr(pnx_fcw, (double)arg_0x14 * (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)((float)d15));
        d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20))) + d16);
        xi_stf32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)((float)d17));
        d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24))) + d16);
        xi_stf32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)((float)d18));
        if (arg3 != 0u)
        {
            x0 = d14;
E_1001a0f8:
            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28))) + (double)arg_0x14);
            xi_stf32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)((float)d19));
            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32))) + (double)arg_0x14);
            xi_stf32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)((float)d20));
            d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36))) + (double)arg_0x14);
            xi_stf32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)((float)d21));
        }
        else
        {
            x0 = d14;
E_1001a0e6:
            xi_st32(XI_PTR(unsigned char *, arg6) + (28), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, arg6) + (32), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, arg6) + (36), (uint32_t)(0x3f800000u));
        }
    }
E_1001a123:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t22 = (KzFQuat_fn_10032a70(), 0u);
    t23 = machine_edx;
    eax = t22;
    edx = t23;
E_1001a12c:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t24 = (KzFQuat_fn_10032a70(), 0u);
    eax = t24;
E_1001a135:
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-104));
    return eax & 0xffffff00u;
    return eax;
}
