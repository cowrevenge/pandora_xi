/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10034c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_do_SetIdentityChained_10034c70.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "KzFQuat_SetQuatFromVector_10033360.h"
#include "KzFQuat___ml_10032e70.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "KzFQuat_inverse_10032e10.h"
#include "Mat4_TransformNormalInPlace_10028290.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "Skel_GetEntryAt_10035270.h"
#include "Skel_do_D3DXMatrixLookAtLH_10034f30.h"

void Skel_do_SetIdentityChained(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[336];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 296;
double d24;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t loc_c0;
    uint32_t loc_c4;
    uint32_t loc_c8;
    uint32_t loc_d0;
    uint32_t loc_d4;
    uint32_t loc_d8;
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
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10034c8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-200)); in_esi = xi_ld32(pnx_sp0 + (-196)); in_ebp = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); *out_ebp = xi_ld32(pnx_sp0 + (-192)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-196)); goto E_10034c8c;
    case 0x10034c95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10034c95;
    case 0x10034c9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034c9c;
    case 0x10034ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034ca2;
    case 0x10034cafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034caf;
    case 0x10034cbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034cba;
    case 0x10034cc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034cc2;
    case 0x10034cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034cd3;
    case 0x10034ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034ce7;
    case 0x10034d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10034d07;
    case 0x10034d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034d29;
    case 0x10034d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034d4f;
    case 0x10034d60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034d60;
    case 0x10034d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034d74;
    case 0x10034d7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034d7d;
    case 0x10034d8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034d8a;
    case 0x10034d93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034d93;
    case 0x10034d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10034d9c;
    case 0x10034da6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034da6;
    case 0x10034db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034db1;
    case 0x10034db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034db9;
    case 0x10034dcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034dca;
    case 0x10034ddeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034dde;
    case 0x10034dffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034dff;
    case 0x10034e28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034e28;
    case 0x10034e45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034e45;
    case 0x10034e4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034e4c;
    case 0x10034e6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034e6d;
    case 0x10034e76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034e76;
    case 0x10034e94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034e94;
    case 0x10034ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034ec4;
    case 0x10034ed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034ed7;
    case 0x10034eecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10034eec;
    case 0x10034ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10034ef5;
    case 0x10034efeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10034efe;
    case 0x10034f07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10034f07;
    case 0x10034f11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10034f11;
    case 0x10034f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10034f14;
    case 0x10034f20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10034f20;
    default: break;
    }
E_10034c70:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-268), xi_ld32(pnx_sp0 + (-200)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10034c8c:
    ebx = 2u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    loc_bc = in_ebx;
    loc_c0 = in_ebp;
    loc_c4 = in_esi;
    loc_c8 = in_edi;
    loc_84 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10034c95: ;
E_10034c95:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t3 = (Quat_SetIdentityChained(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10034c9c:
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 0x10u;
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_10034c95;
    }
E_10034ca2:
    ebx = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
L_10034caf: ;
E_10034caf:
    if (xi_ld32(XI_PTR(unsigned char *, arg5 + ebx * 4u)) == 0u) goto L_10034d8a;
E_10034cba:
    xi_st32(pnx_sp0 + (-204), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t5 = (uint32_t)(uintptr_t)((Skel_GetEntryAt((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10034cc2:
    if ((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        ecx = eax;
        goto L_10034ce7;
    }
    ecx = eax;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10034cd3:
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
    if (d7 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10034d7d;
    }
L_10034ce7: ;
E_10034ce7:
    xi_st32(pnx_sp0 + (-204), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    Skel_do_D3DXMatrixLookAtLH(arg3, arg1, arg2, ecx, esi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10034d07:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg4) + (12));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    (KzFQuat_SetQuatFromVector(0u, XI_CAST(unsigned char *, esi), arg1, arg3, t8, esi, in_fswx, ebx, edi, esi, arg1, arg3, t8, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10034d29:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-180), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t12 = (KzFQuat_inverse(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)))), 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10034d4f:
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t14 = (BoneShadow_FromQuat(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), pnx_st, pnx_top, 0u), 0u);
    eax = t14;
E_10034d60:
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t15 = Mat4_TransformNormalInPlace(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), arg2, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_10034d74:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t17 = (KzFQuat_fn_10032a70(), 0u);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_10034d7d: ;
E_10034d7d:
    if ((int32_t)(ebx + 1u) < 2)
    {
        ebx = ebx + 1u;
        esi = esi + 0x10u;
        goto L_10034caf;
    }
L_10034d8a: ;
E_10034d8a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t19 = (Quat_SetIdentityChained((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_10034d93:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-148)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    edx = t21;
E_10034d9c:
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    ebx = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_b8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
    loc_d8 = xi_ld32(pnx_sp0 + (-216));
L_10034da6: ;
E_10034da6:
    if (xi_ld32(XI_PTR(unsigned char *, arg5 + ebx * 4u)) == 0u) goto L_10034eec;
E_10034db1:
    xi_st32(pnx_sp0 + (-204), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t22 = (Skel_GetEntryAt(edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
E_10034db9:
    if ((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_10034dde;
    ecx = eax;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10034dca:
    d24 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
    if (d24 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        goto L_10034ed7;
    }
L_10034dde: ;
E_10034dde:
    t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (12)) + xi_ld32(XI_PTR(unsigned char *, arg5 + ebx * 4u)) * 0x40u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    (KzFQuat___ml(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), xi_ld32(pnx_sp0 + (-264)), xi_ld32(pnx_sp0 + (-260)), xi_ld32(pnx_sp0 + (-256)), xi_ld32(pnx_sp0 + (-252)), xi_ld32(pnx_sp0 + (-248)), xi_ld32(pnx_sp0 + (-244)), xi_ld32(pnx_sp0 + (-240)), xi_ld32(pnx_sp0 + (-236)), xi_ld32(pnx_sp0 + (-232)), xi_ld32(pnx_sp0 + (-228)), xi_ld32(pnx_sp0 + (-224)), xi_ld32(pnx_sp0 + (-220)), xi_ld32(pnx_sp0 + (-216)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-248))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-244))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-240))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-228))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-224))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-204))), pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
E_10034dff:
    t26 = xi_ld32(pnx_sp0 + (-164));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t26));
    t27 = xi_ld32(pnx_sp0 + (-160));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t27));
    t28 = xi_ld32(pnx_sp0 + (-152));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t28));
    t29 = xi_ld32(pnx_sp0 + (-156));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    (KzFQuat_inverse(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)))), 0u);
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
E_10034e28:
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(loc_b8));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-208)));
    t30 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), loc_b8, esi, pnx_st, pnx_top, 0u), 0u);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    esi = loc_b8;
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
E_10034e45:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-200)));
    t32 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), esi, pnx_st, pnx_top, 0u), 0u);
    eax = t32;
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
E_10034e4c:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t33 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t33));
    t34 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t34));
    t35 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t35));
    *out_eax = t35;
    *out_edx = esi;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t36 = (KzFQuat_fn_10032a70(), 0u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
E_10034e6d:
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    (KzFQuat_fn_10032a70(), 0u);
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
E_10034e76:
    t38 = 0x1045f030u + xi_ld32(XI_PTR(unsigned char *, arg5 + ebx * 4u)) * 0x34u;
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = t38;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t39 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), t38, esi, pnx_st, pnx_top, 0u), 0u);
    eax = t39;
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
E_10034e94:
    t40 = xi_ld32(XI_PTR(unsigned char *, arg5 + ebx * 4u));
    xi_st32(XI_PTR(unsigned char *, 0x1045f030u + t40 * 0x34u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t41 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x1045f034u + t40 * 0x34u), (uint32_t)(t41));
    t42 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x1045f038u + t40 * 0x34u), (uint32_t)(t42));
    t43 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, 0x1045f03cu + t40 * 0x34u), (uint32_t)(t43));
    *out_eax = t43;
    *out_edx = 0x1045f030u + t40 * 0x34u;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t44 = (KzFQuat_fn_10032a70(), 0u);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
E_10034ec4:
    t46 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + xi_ld32(XI_PTR(unsigned char *, arg5 + ebx * 4u)) * 4u), (uint32_t)(0u));
    edi = t46;
    loc_d0 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    loc_d8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
L_10034ed7: ;
E_10034ed7:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(loc_b8 + 0x10u));
    if ((int32_t)(ebx + 1u) < 2)
    {
        ebx = ebx + 1u;
        loc_b8 = loc_b8 + 0x10u;
        goto L_10034da6;
    }
L_10034eec: ;
E_10034eec:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t47 = (KzFQuat_fn_10032a70(), 0u);
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_10034ef5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t49 = (KzFQuat_fn_10032a70(), 0u);
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_10034efe:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    edi = 2u;
L_10034f07: ;
E_10034f07:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t51 = (KzFQuat_fn_10032a70(), 0u);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    esi = esi - 0x10u;
E_10034f11:
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_10034f07;
    }
E_10034f14:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t53 = (MathVector_Nop(), 0u);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_10034f20:
    *out_ebx = xi_ld32(pnx_sp0 + (-188));
    *out_esi = xi_ld32(pnx_sp0 + (-196));
    *out_edi = xi_ld32(pnx_sp0 + (-200));
    *out_ebp = xi_ld32(pnx_sp0 + (-192));
    *out_edx = edx;
    return;
}
