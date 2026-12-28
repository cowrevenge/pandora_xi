/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_DoStep_100f2c80.h"
#include "FFMsg_MsgOperation_Clear_100f2a70.h"
#include "XiErrDispose_100182e0.h"
#include "sqPlayOnlineGetBlackInfo_1030ff89.h"
#include "sqPlayOnlineGetFriendInfo_1030ff73.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"
#include "sqPlayOnlineMessageGetBodyInfo_10310393.h"

uint32_t FFMsg_MsgOperation_DoStep(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1a8u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_188;
    uint32_t loc_18c;
    uint32_t loc_190;
    uint32_t loc_194;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100f2c9eu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-404)); in_esi = xi_ld32(pnx_sp0 + (-400)); in_ebp = xi_ld32(pnx_sp0 + (-396)); in_ebx = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-396)); *out_ebx = xi_ld32(pnx_sp0 + (-392)); *out_edi = xi_ld32(pnx_sp0 + (-404)); *out_esi = xi_ld32(pnx_sp0 + (-400)); goto E_100f2c9e;
    case 0x100f2cb6u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-404)); in_esi = xi_ld32(pnx_sp0 + (-400)); in_ebp = xi_ld32(pnx_sp0 + (-396)); in_ebx = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-396)); *out_ebx = xi_ld32(pnx_sp0 + (-392)); *out_edi = xi_ld32(pnx_sp0 + (-404)); *out_esi = xi_ld32(pnx_sp0 + (-400)); goto E_100f2cb6;
    case 0x100f2d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100f2d01;
    case 0x100f2d14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2d14;
    case 0x100f2d2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2d2a;
    case 0x100f2d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2d34;
    case 0x100f2d3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2d3c;
    case 0x100f2d56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2d56;
    case 0x100f2d5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2d5a;
    case 0x100f2d6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2d6e;
    case 0x100f2d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2d7a;
    case 0x100f2db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100f2db2;
    case 0x100f2dbfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100f2dbf;
    case 0x100f2dcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100f2dcf;
    case 0x100f2dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2dd5;
    case 0x100f2de7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2de7;
    case 0x100f2df7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2df7;
    case 0x100f2e07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e07;
    case 0x100f2e12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e12;
    case 0x100f2e2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100f2e2d;
    case 0x100f2e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e31;
    case 0x100f2e4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e4b;
    case 0x100f2e51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e51;
    case 0x100f2e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e53;
    case 0x100f2e65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e65;
    case 0x100f2e75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e75;
    case 0x100f2e85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e85;
    case 0x100f2e90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2e90;
    case 0x100f2eabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100f2eab;
    case 0x100f2eafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2eaf;
    case 0x100f2ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2ec9;
    case 0x100f2ed2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2ed2;
    case 0x100f2ef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2ef8;
    case 0x100f2f17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2f17;
    case 0x100f2f1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2f1b;
    case 0x100f2f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2f39;
    case 0x100f2f3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2f3c;
    case 0x100f2f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2f43;
    case 0x100f2f5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2f5b;
    case 0x100f2f77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2f77;
    case 0x100f2f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2f81;
    case 0x100f2f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2f8a;
    case 0x100f2f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2f94;
    case 0x100f2faeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2fae;
    case 0x100f2fb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100f2fb8;
    case 0x100f2fdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2fdc;
    case 0x100f2fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2fe6;
    case 0x100f2ff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); goto E_100f2ff8;
    default: break;
    }
E_100f2c80:
    xi_st32(pnx_sp0 + (-392), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(in_edi));
    if ((uint8_t)arg1 != 0u)
    {
E_100f2c9e:
        xi_st32(self + (4172), (uint32_t)(0u));
        xi_st32(self + (4176), (uint32_t)(0u));
        xi_st32(self + (4180), (uint32_t)(0u));
        xi_st32(self + (4168), (uint32_t)(0u));
    }
E_100f2cb6:
    if (xi_ld32(self + (4188)) == 0u)
    {
        eax = xi_ld32(self + (4188));
        edx = in_edx;
        loc_188 = in_ebx;
        loc_18c = in_ebp;
        loc_190 = in_esi;
        loc_194 = in_edi;
        goto L_100f2fd4;
    }
    eax = xi_ld32(self + (4188));
    ecx = 1u;
    loc_188 = in_ebx;
    loc_18c = in_ebp;
    loc_190 = in_esi;
    loc_194 = in_edi;
L_100f2cc4: ;
E_100f2cc4:
    if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u));
        edx = xi_ld16(self + (4186));
        goto L_100f2d10;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u));
    edx = xi_ld16(self + (4186));
E_100f2cd4:
    xi_st32(pnx_sp0 + (-408), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x19cu);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0x17u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_100f2f52;
    }
    eax = t1;
    edx = t3;
E_100f2ce6:
    if ((uint8_t)arg1 != 0u) goto L_100f2f5b;
E_100f2cee:
    t4 = xi_ld32(self + (4188));
    xi_st16(self + (4186), (uint16_t)((uint16_t)(xi_ld16(self + (4186)) + 1u)));
    if (t4 != 0u)
    {
        eax = t4;
        ecx = 0u;
        loc_188 = xi_ld32(pnx_sp0 + (-392));
        loc_18c = xi_ld32(pnx_sp0 + (-396));
        loc_190 = xi_ld32(pnx_sp0 + (-400));
        loc_194 = xi_ld32(pnx_sp0 + (-404));
        goto L_100f2cc4;
    }
    eax = t4;
E_100f2d01:
    *out_ebx = xi_ld32(pnx_sp0 + (-392));
    *out_esi = xi_ld32(pnx_sp0 + (-400));
    *out_edi = xi_ld32(pnx_sp0 + (-404));
    *out_ebp = xi_ld32(pnx_sp0 + (-396));
    return eax & 0xffffff00u;
L_100f2d10: ;
E_100f2d10:
    if ((uint8_t)arg1 == 0u) goto L_100f2d2a;
E_100f2d14:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x194u;
    t16 = (uint32_t)(uintptr_t)((FFMsg_MsgOperation_Clear(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    *out_ebx = xi_ld32(pnx_sp0 + (-392));
    *out_esi = xi_ld32(pnx_sp0 + (-400));
    *out_edi = xi_ld32(pnx_sp0 + (-404));
    *out_ebp = xi_ld32(pnx_sp0 + (-396));
    return (t16 & 0xffffff00u) | 1u;
L_100f2d2a: ;
E_100f2d2a:
    if (xi_ld32(self + (4172)) == 0u)
    {
        eax = xi_ld32(self + (4172));
        goto L_100f2d6e;
    }
    eax = xi_ld32(self + (4172));
E_100f2d34:
    if (xi_ld32(self + (208)) == 0u) goto L_100f2d56;
E_100f2d3c:
    xi_st32(pnx_sp0 + (-408), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x208u));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
    t17 = xi_ld32(self + (4168));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t17));
    *out_eax = eax;
    *out_edx = t17;
    pnx_esp = pnx_sp0_src - 0x1a4u;
    t18 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x208u))));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_190 = xi_ld32(pnx_sp0 + (-400));
    loc_194 = xi_ld32(pnx_sp0 + (-404));
L_100f2f3c: ;
E_100f2f3c:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x194u;
    t52 = (uint32_t)(uintptr_t)((FFMsg_MsgOperation_Clear(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    eax = t52;
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_190 = xi_ld32(pnx_sp0 + (-400));
    loc_194 = xi_ld32(pnx_sp0 + (-404));
L_100f2f43: ;
E_100f2f43:
    *out_ebx = loc_188;
    *out_esi = loc_190;
    *out_edi = loc_194;
    *out_ebp = loc_18c;
    return eax & 0xffffff00u;
L_100f2d56: ;
E_100f2d56:
    if (eax == 0u) goto L_100f2d6e;
E_100f2d5a:
    xi_st32(pnx_sp0 + (-408), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
    t20 = xi_ld32(self + (4168));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t20));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1a4u;
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t20));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_190 = xi_ld32(pnx_sp0 + (-400));
    loc_194 = xi_ld32(pnx_sp0 + (-404));
    goto L_100f2f3c;
L_100f2d6e: ;
E_100f2d6e:
    if (xi_ld32(self + (4176)) == 0u) goto L_100f2f3c;
E_100f2d7a:
    t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (48));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (52));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t24));
    t25 = xi_ld32(self + (160)) + 0x10u;
    xi_st32(pnx_sp0 + (-380), (uint32_t)(t25));
    t26 = xi_ld32(self + (160));
    xi_st8(self + (104), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-408), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-356))));
    t27 = xi_ld8(XI_PTR(unsigned char *, t26) + (61));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(t27));
    *out_eax = t26;
    *out_edx = t27;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x19cu);
    t28 = (sqPlayOnlineGetHandleNameInfo(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t29 = (*out_edx);
    if ((int32_t)t28 < 0)
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        edx = t29;
E_100f2db2:
        if (!(xi_ld32(pnx_sp0 + (-356)) & 1u))
        {
            eax = xi_ld32(pnx_sp0 + (-356)) & 1u;
        }
        else
        {
E_100f2dbf:
            xi_st32(pnx_sp0 + (-408), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-412), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-348))));
            xi_st32(pnx_sp0 + (-416), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-348));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x190u;
    t30 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-348))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-404)))));
            t31 = (*out_edx);
            eax = t30;
            edx = t31;
        }
    }
E_100f2dcf:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u));
    ebx = 0u;
L_100f2dd5: ;
E_100f2dd5:
    xi_st32(pnx_sp0 + (-408), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-316))));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x19cu);
    t32 = (sqPlayOnlineGetBlackInfo(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t33 = (*out_edx);
    if (t32 != 0u)
    {
        eax = t32;
        edx = t33;
    }
    else
    {
        edx = t33;
E_100f2de7:
        if (!(xi_ld32(pnx_sp0 + (-164)) & 1u))
        {
            eax = xi_ld32(pnx_sp0 + (-164)) & 1u;
        }
        else
        {
E_100f2df7:
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0)) != xi_ld32(pnx_sp0 + (-316)))
            {
                eax = xi_ld32(self + (160));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0));
            }
            else
            {
                eax = xi_ld32(self + (160));
E_100f2e07:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != xi_ld32(pnx_sp0 + (-312)))
                {
                    edx = xi_ld32(pnx_sp0 + (-312));
                }
                else
                {
E_100f2e12:
                    t34 = xi_ld8(XI_PTR(unsigned char *, eax) + (60));
                    if (t34 != (xi_ld32(pnx_sp0 + (-160)) >> 0xdu & 0x3fu))
                    {
                        eax = t34;
                        edx = (uint32_t)((int32_t)t34 >> 0x1fu);
                    }
                    else
                    {
                        eax = t34;
                        ecx = xi_ld32(pnx_sp0 + (-160)) >> 0xdu & 0x3fu;
                        edx = (uint32_t)((int32_t)t34 >> 0x1fu);
E_100f2e2d:
                        if (edx == 0u)
                        {
E_100f2e31:
                            xi_st32(pnx_sp0 + (-408), (uint32_t)(0x10u));
                            xi_st32(pnx_sp0 + (-412), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-156))));
                            xi_st32(pnx_sp0 + (-416), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u));
                            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-156));
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x190u;
    t35 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-156))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-404)))));
                            t36 = (*out_edx);
                            xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u));
                            eax = t35;
                            edx = t36;
                        }
                    }
                }
            }
        }
    }
E_100f2e4b:
    if ((int32_t)(ebx + 1u) < 100)
    {
        ebx = ebx + 1u;
        goto L_100f2dd5;
    }
E_100f2e51:
    ebx = 0u;
L_100f2e53: ;
E_100f2e53:
    xi_st32(pnx_sp0 + (-408), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-316))));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x19cu);
    t37 = (sqPlayOnlineGetFriendInfo(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t38 = (*out_edx);
    if (t37 != 0u)
    {
        eax = t37;
        edx = t38;
    }
    else
    {
        edx = t38;
E_100f2e65:
        if (!(xi_ld32(pnx_sp0 + (-164)) & 1u))
        {
            eax = xi_ld32(pnx_sp0 + (-164)) & 1u;
        }
        else
        {
E_100f2e75:
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0)) != xi_ld32(pnx_sp0 + (-316)))
            {
                eax = xi_ld32(self + (160));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (0));
            }
            else
            {
                eax = xi_ld32(self + (160));
E_100f2e85:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != xi_ld32(pnx_sp0 + (-312)))
                {
                    edx = xi_ld32(pnx_sp0 + (-312));
                }
                else
                {
E_100f2e90:
                    t39 = xi_ld8(XI_PTR(unsigned char *, eax) + (60));
                    if (t39 != (xi_ld32(pnx_sp0 + (-160)) >> 0xdu & 0x3fu))
                    {
                        eax = t39;
                        edx = (uint32_t)((int32_t)t39 >> 0x1fu);
                    }
                    else
                    {
                        eax = t39;
                        ecx = xi_ld32(pnx_sp0 + (-160)) >> 0xdu & 0x3fu;
                        edx = (uint32_t)((int32_t)t39 >> 0x1fu);
E_100f2eab:
                        if (edx == 0u)
                        {
E_100f2eaf:
                            xi_st32(pnx_sp0 + (-408), (uint32_t)(0x10u));
                            xi_st32(pnx_sp0 + (-412), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-156))));
                            xi_st32(pnx_sp0 + (-416), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u));
                            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-156));
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x190u;
    t40 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-156))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-404)))));
                            t41 = (*out_edx);
                            xi_st32(pnx_sp0 + (-380), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u));
                            eax = t40;
                            edx = t41;
                        }
                    }
                }
            }
        }
    }
E_100f2ec9:
    if ((int32_t)(ebx + 1u) < 200)
    {
        ebx = ebx + 1u;
        goto L_100f2e53;
    }
E_100f2ed2:
    t42 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-408), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
    t43 = xi_ld32(self + (164));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(t42));
    *out_eax = t42;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-140));
    pnx_esp = pnx_sp0_src - 0x1a0u;
    t44 = (sqPlayOnlineMessageGetBodyInfo(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t45 = (*out_ecx);
    if (t44 == 0u)
    {
        ecx = t45;
E_100f2f17:
        xi_st32(pnx_sp0 + (-408), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-416), (uint32_t)(0x10u));
    }
    else
    {
E_100f2ef8:
        xi_st32(pnx_sp0 + (-408), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-388))));
        xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
        t46 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(t46));
        xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
        ecx = t46;
    }
E_100f2f1b:
    t47 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (62)) >> 7u & 0x1fu;
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t47));
    t48 = xi_ld32(self + (4168));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t48));
    *out_eax = xi_ld32(self + (160));
    *out_edx = t48;
    t49 = xi_ld32(self + (160));
    pnx_esp = pnx_sp0_src - 0x1a8u;
    t50 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(self + (4176))), 0x10u, 0u, 0u, 0u, 0u);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
L_100f2f39: ;
E_100f2f39:
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_190 = xi_ld32(pnx_sp0 + (-400));
    loc_194 = xi_ld32(pnx_sp0 + (-404));
    goto L_100f2f3c;
L_100f2f52: ;
E_100f2f52:
    if (edi == 0x16u)
    {
        loc_188 = xi_ld32(pnx_sp0 + (-392));
        loc_18c = xi_ld32(pnx_sp0 + (-396));
        loc_190 = xi_ld32(pnx_sp0 + (-400));
        loc_194 = xi_ld32(pnx_sp0 + (-404));
        goto L_100f2fd4;
    }
E_100f2f57:
    if ((uint8_t)arg1 == 0u) goto L_100f2f77;
L_100f2f5b: ;
E_100f2f5b:
    xi_st32(self + (4188), (uint32_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x194u;
    t5 = (uint32_t)(uintptr_t)((FFMsg_MsgOperation_Clear(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    *out_ebx = xi_ld32(pnx_sp0 + (-392));
    *out_esi = xi_ld32(pnx_sp0 + (-400));
    *out_edi = xi_ld32(pnx_sp0 + (-404));
    *out_ebp = xi_ld32(pnx_sp0 + (-396));
    return (t5 & 0xffffff00u) | 1u;
L_100f2f77: ;
E_100f2f77:
    if ((int32_t)xi_ld32(self + (8)) >= 0)
    {
        eax = xi_ld32(self + (8));
    }
    else
    {
        eax = xi_ld32(self + (8));
E_100f2f81:
        xi_st32(pnx_sp0 + (-408), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x194u;
        t6 = (XiErrDispose(eax, 0u, ebx, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
E_100f2f8a:
    if (xi_ld32(self + (4172)) == 0u) goto L_100f2fae;
    ecx = xi_ld32(self + (4172));
E_100f2f94:
    t8 = (uint32_t)(uintptr_t)(-(edi != 0u) & (uint32_t)(uintptr_t)(self) + 8u);
    xi_st32(pnx_sp0 + (-408), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
    t9 = xi_ld32(self + (4168));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t9));
    *out_eax = t9;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1a4u;
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_190 = xi_ld32(pnx_sp0 + (-400));
    loc_194 = xi_ld32(pnx_sp0 + (-404));
    goto L_100f2f3c;
L_100f2fae: ;
E_100f2fae:
    if (xi_ld32(self + (4176)) == 0u)
    {
        loc_188 = xi_ld32(pnx_sp0 + (-392));
        loc_18c = xi_ld32(pnx_sp0 + (-396));
        loc_190 = xi_ld32(pnx_sp0 + (-400));
        loc_194 = xi_ld32(pnx_sp0 + (-404));
        goto L_100f2f3c;
    }
    ecx = xi_ld32(self + (4176));
E_100f2fb8:
    t12 = (uint32_t)(uintptr_t)(-(edi != 0u) & (uint32_t)(uintptr_t)(self) + 8u);
    xi_st32(pnx_sp0 + (-408), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
    t13 = xi_ld32(self + (4168));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t13));
    *out_eax = t12;
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x1a8u;
    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    goto L_100f2f39;
L_100f2fd4: ;
E_100f2fd4:
    if ((uint8_t)arg1 == 0u) goto L_100f2f43;
E_100f2fdc:
    if (xi_ld32(self + (4188)) == 0u)
    {
        eax = xi_ld32(self + (4188));
        goto L_100f2ff8;
    }
    eax = xi_ld32(self + (4188));
E_100f2fe6:
    if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u)) != 0u) goto L_100f2f43;
L_100f2ff8: ;
E_100f2ff8:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x194u;
    t53 = (uint32_t)(uintptr_t)((FFMsg_MsgOperation_Clear(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    *out_ebx = xi_ld32(pnx_sp0 + (-392));
    *out_esi = xi_ld32(pnx_sp0 + (-400));
    *out_edi = xi_ld32(pnx_sp0 + (-404));
    *out_ebp = xi_ld32(pnx_sp0 + (-396));
    return (t53 & 0xffffff00u) | 1u;
    return eax;
}
