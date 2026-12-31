/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_do_AddSystemString_10079d40.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "fn_10312031_10312031.h"

uint32_t cmd_do_AddSystemString(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x134u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t loc_124;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10079d95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_10079d95;
    case 0x10079dc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079dc0;
    case 0x10079dfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079dfd;
    case 0x10079e13u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_ebx = xi_ld32(pnx_sp0 + (-288)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-288)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079e13;
    case 0x10079e22u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_ebx = xi_ld32(pnx_sp0 + (-288)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-288)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079e22;
    case 0x10079e27u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_ebx = xi_ld32(pnx_sp0 + (-288)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-288)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079e27;
    case 0x10079e32u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_ebx = xi_ld32(pnx_sp0 + (-288)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-288)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079e32;
    case 0x10079e3eu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_ebx = xi_ld32(pnx_sp0 + (-288)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-288)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079e3e;
    case 0x10079e49u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_ebx = xi_ld32(pnx_sp0 + (-288)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-288)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079e49;
    case 0x10079e4eu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_ebx = xi_ld32(pnx_sp0 + (-288)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-288)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079e4e;
    case 0x10079e52u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_ebx = xi_ld32(pnx_sp0 + (-288)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-288)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079e52;
    case 0x10079e71u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079e71;
    case 0x10079ed0u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); in_edi = xi_ld32(pnx_sp0 + (-284)); in_esi = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-284)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_10079ed0;
    case 0x10079ee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_10079ee7;
    case 0x10079eefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_10079eef;
    default: break;
    }
E_10079d40:
    if ((XI_GLOBAL(uint8_t, 0x1047d3a0u)) & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d3a0u)));
E_10079d52:
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0x5eu));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0xcu));
        XI_GLOBAL(uint8_t, 0x1047d3a0u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_ecx = (ecx & 0xffffff00u) | (uint8_t)(ecx | 1u);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x5eu, 0u, pnx_esp, 0xcu, 0x5eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-288), (uint32_t)(0x5fu));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0xcu));
        XI_GLOBAL(uint32_t, 0x1047d4b0u) = (uint32_t)(t1);
;
        *out_ecx = t2;
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x11cu;
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x5fu, 0u, pnx_esp, 0xcu, 0x5fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0x60u));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(0xcu));
        XI_GLOBAL(uint32_t, 0x1047d4b4u) = (uint32_t)(t4);
;
        *out_ecx = t5;
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x124u;
        t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x60u, 0u, pnx_esp, 0xcu, 0x60u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-304), (uint32_t)(0x61u));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0xcu));
        XI_GLOBAL(uint32_t, 0x1047d4b8u) = (uint32_t)(t7);
;
        *out_edx = t9;
        pnx_esp = pnx_sp0_src - 0x12cu;
        t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x61u, 0u, pnx_esp, 0xcu, 0x61u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t11 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047d4bcu) = (uint32_t)(t10);
;
        eax = t10;
        edx = t11;
    }
E_10079d95:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_edi));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-256), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-255));
    eax = 0u;
    ecx = 0x3fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t12 = xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    if ((uint16_t)t12 != 0u)
    {
        ecx = (ecx & 0xffff0000u) | t12;
E_10079dfd:
        xi_st32(pnx_sp0 + (-288), (uint32_t)(in_ebx));
        t19 = xi_ld8(XI_PTR(unsigned char *, arg2) + (6));
        xi_st8(pnx_sp0 + (-275), (uint8_t)((uint8_t)(t19 + 1u)));
        if ((uint16_t)ecx != 0u)
        {
            eax = (eax & 0xffffff00u) | t19;
E_10079e22:
            if ((uint8_t)(ecx >> 8u) != 0u) goto L_10079e32;
E_10079e27:
            xi_st8(pnx_sp0 + (-276), (uint8_t)(9u));
            xi_st8(pnx_sp0 + (-274), (uint8_t)(0xffu));
L_10079e4e: ;
E_10079e4e:
            xi_st8(pnx_sp0 + (-273), (uint8_t)((uint8_t)ecx));
        }
        else
        {
            eax = (eax & 0xffffff00u) | t19;
E_10079e13:
            xi_st8(pnx_sp0 + (-276), (uint8_t)(8u));
            xi_st8(pnx_sp0 + (-274), (uint8_t)(0xffu));
            xi_st8(pnx_sp0 + (-273), (uint8_t)(0xffu));
        }
L_10079e52: ;
E_10079e52:
        t20 = xi_ld32(pnx_sp0 + (-276));
        xi_st8(pnx_sp0 + (-272), (uint8_t)(0xfdu));
        xi_st8(pnx_sp0 + (-267), (uint8_t)(0xfdu));
        t21 = xi_ld8(XI_PTR(unsigned char *, arg2) + (7));
        xi_st32(pnx_sp0 + (-271), (uint32_t)(t20));
        xi_st8(pnx_sp0 + (-266), (uint8_t)(0u));
        if ((uint8_t)eax == (uint8_t)t21)
        {
E_10079ed0:
            xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(0x69u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0xau));
            *out_eax = eax;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-272));
            pnx_esp = pnx_sp0_src - 0x120u;
            t35 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x69u, 0u, pnx_esp, 0xau, 0x69u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t36 = (*out_ecx);
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t35));
            xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            eax = t35;
            ecx = t36;
            edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            loc_124 = t35;
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | t21;
E_10079e71:
            t22 = xi_ld32(XI_PTR(unsigned char *, 0x1047d4b0u + (uint8_t)ecx * 4u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(t22));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(arg2 + 0x48u));
            t23 = xi_ld32(XI_PTR(unsigned char *, 0x1047d4b0u + (uint8_t)eax * 4u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(t23));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(arg2 + 8u));
            xi_st32(pnx_sp0 + (-304), (uint32_t)(0x68u));
            xi_st32(pnx_sp0 + (-308), (uint32_t)(0xau));
            *out_eax = (uint8_t)eax;
            *out_ecx = arg2 + 0x48u;
            *out_edx = t23;
            pnx_esp = pnx_sp0_src - 0x12cu;
            t24 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x68u, 0u, pnx_esp, 0xau, 0x68u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            xi_st32(pnx_sp0 + (-304), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            *out_edx = t26;
            pnx_esp = pnx_sp0_src - 0x120u;
            t27 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t24, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t28 = (*out_edx);
            xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            t29 = (XI_GLOBAL(uint32_t, 0x10578158u));
            pnx_esp = pnx_sp0_src - 0x11cu;
            t30 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, t29), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, in_df, in_ebp, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
            t31 = (*out_ecx);
            xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(0x6au));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0xau));
            *out_ecx = t31;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-272));
            pnx_esp = pnx_sp0_src - 0x120u;
            t32 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x6au, 0u, pnx_esp, 0xau, 0x6au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t33 = (*out_ecx);
            t34 = (*out_edx);
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t32));
            xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            ecx = t33;
            edx = t34;
            loc_124 = t32;
        }
E_10079ee7:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), loc_124, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t37 = (*out_edx);
        edx = t37;
    }
    else
    {
E_10079dc0:
        t13 = xi_ld32(XI_PTR(unsigned char *, 0x1047d4b0u + xi_ld8(XI_PTR(unsigned char *, arg2) + (7)) * 4u));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, 0x1047d4b0u + xi_ld8(XI_PTR(unsigned char *, arg2) + (6)) * 4u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(arg2 + 8u));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(0x67u));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(0xau));
        *out_eax = xi_ld8(XI_PTR(unsigned char *, arg2) + (6));
        *out_ecx = t14;
        t15 = xi_ld8(XI_PTR(unsigned char *, arg2) + (6));
        pnx_esp = pnx_sp0_src - 0x128u;
        t16 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x67u, 0u, pnx_esp, 0xau, 0x67u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t17 = (*out_ecx);
        xi_st32(pnx_sp0 + (-300), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        pnx_esp = pnx_sp0_src - 0x11cu;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t16, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t18 = (*out_edx);
        edx = t18;
    }
E_10079eef:
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    t38 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, in_df, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    t39 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-280));
    *out_edi = xi_ld32(pnx_sp0 + (-284));
    *out_edx = t39;
    return t38;
L_10079e32: ;
E_10079e32:
    xi_st8(pnx_sp0 + (-274), (uint8_t)((uint8_t)(ecx >> 8u)));
    if ((uint8_t)ecx != 0u) goto L_10079e49;
E_10079e3e:
    xi_st8(pnx_sp0 + (-276), (uint8_t)(0xau));
    xi_st8(pnx_sp0 + (-273), (uint8_t)(0xffu));
    goto L_10079e52;
L_10079e49: ;
E_10079e49:
    xi_st8(pnx_sp0 + (-276), (uint8_t)(7u));
    goto L_10079e4e;
}
