/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325f1b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mtold12_10325f1b_10325f1b.h"
#include "free_shl_12_10325ec0_10325ec0.h"

void free_mtold12_10325f1b(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_8;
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
    case 0x10325f3eu: self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10325f3e;
    case 0x10325f42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10325f42;
    case 0x10325f50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10325f50;
    case 0x10325f56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10325f56;
    case 0x10325f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10325f60;
    case 0x10325f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10325f66;
    case 0x10325f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10325f81;
    case 0x10325f8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10325f8c;
    case 0x10325f8fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10325f8f;
    case 0x10325f94u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10325f94;
    case 0x10325fbcu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10325fbc;
    case 0x10325fc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10325fc1;
    case 0x10325fc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10325fc6;
    case 0x10325fccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10325fcc;
    case 0x10325fd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10325fd6;
    default: break;
    }
E_10325f1b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x404eu));
    t1 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    if (arg2 == 0u)
    {
        eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        ebx = t1;
        edi = in_edi;
    }
    else
    {
        ebx = t1;
E_10325f3e:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
        arg_0xc = (uint32_t)(arg2);
        eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = 0u;
        loc_20 = in_edi;
L_10325f42: ;
E_10325f42:
        esi = ebx;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-32)));
        t2 = (free_shl_12_10325ec0(XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-36)))), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
E_10325f50:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
        (free_shl_12_10325ec0(XI_CAST(uint32_t *, ebx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
E_10325f56:
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
        t7 = pnx_gcall(0x10325e62u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
E_10325f60:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-48)));
        (free_shl_12_10325ec0(XI_CAST(uint32_t *, ebx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
E_10325f66:
        t12 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        t13 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        t14 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-36)));
        t15 = pnx_gcall(0x10325e62u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_10325f81:
        t18 = arg_0x4;
        arg_0x4 = (uint32_t)(t18 + 1u);
        t19 = arg_0xc;
        arg_0xc = (uint32_t)(t19 - 1u);
        if (t19 != 1u)
        {
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            goto L_10325f42;
        }
E_10325f8c:
        edi = xi_ld32(pnx_sp0 + (-32));
    }
L_10325f8f: ;
E_10325f8f:
    t20 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    if (t20 != 0u) goto L_10325fbc;
E_10325f94:
    t21 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(t21 >> 0x10u));
    t22 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22 + 0xfff0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) >> 0x10u | t21 << 0x10u;
    t24 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(t23));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t24 << 0x10u));
    eax = t24 << 0x10u;
    ecx = t21 << 0x10u;
    goto L_10325f8f;
L_10325fbc: ;
E_10325fbc:
    edx = 0u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10325fc1: ;
E_10325fc1:
    t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    if ((t25 & 0x8000u) != 0u) goto L_10325fd6;
E_10325fc6:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-28)));
    t26 = (free_shl_12_10325ec0(XI_CAST(uint32_t *, ebx)), 0u);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10325fcc:
    t28 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t28 + 0xffffu));
    ecx = xi_ld32(pnx_sp0 + (-32));
    loc_8 = t28 + 0xffffu;
    goto L_10325fc1;
L_10325fd6: ;
E_10325fd6:
    t29 = xi_ld32(pnx_sp0 + (-28));
    xi_st16(XI_PTR(unsigned char *, ebx) + (10), (uint16_t)((uint16_t)loc_8));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = t29;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
