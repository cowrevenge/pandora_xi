/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvStart_100f8ee0.h"
#include "Acter_reset_message_list_10093e30.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "fn_10312090_10312090.h"
#include "ntSysChatPrint_100d9b20.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t RecvStart(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t2;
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
    case 0x100f8f20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8f20;
    case 0x100f8f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8f2d;
    case 0x100f8f34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8f34;
    case 0x100f8f42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8f42;
    case 0x100f8f50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8f50;
    case 0x100f8f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8f5e;
    case 0x100f8f6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8f6c;
    case 0x100f8f7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8f7a;
    case 0x100f8f86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8f86;
    case 0x100f8fcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100f8fcf;
    default: break;
    }
E_100f8ee0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    t1 = arg_0xc;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t1 + 0xeu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-92)));
    t2 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), t1 + 0xeu, 0xfu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st8(pnx_sp0 + (-37), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-104)));
    t4 = (chat_sender_is_blacklisted((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), in_ebp, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edx = t6;
        goto L_100f8fcf;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t1;
    edi = t1 + 0xeu;
E_100f8f20:
    if (((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (29))) - 1u > 5u)
    {
        eax = ((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (29))) - 1u;
        goto L_100f8fcf;
    }
    eax = ((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (29))) - 1u;
E_100f8f2d:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x100f8fd8u + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x100f8f34u: goto L_100f8f34;
    case 0x100f8f42u: goto L_100f8f42;
    case 0x100f8f50u: goto L_100f8f50;
    case 0x100f8f5eu: goto L_100f8f5e;
    case 0x100f8f6cu: goto L_100f8f6c;
    case 0x100f8f7au: goto L_100f8f7a;
    default: XI_TRAP(0x100f8f2du, "switch");
    }
    return 0;
L_100f8f34: ;
E_100f8f34:
    arg_0xc = (uint32_t)(0xfu);
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x65u));
L_100f8f86: ;
E_100f8f86:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-92)));
    t8 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-96)));
    (Acter_reset_message_list(t9, t10), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi + 0x1eu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    t13 = arg_0xc;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t13));
    *out_eax = t13;
    *out_ecx = t11;
    *out_edx = t12;
    t14 = ntSysChatPrint(t13, 0u, 0u, 0u, 0u, 0x1034f7e0u, esi + 0x1eu, 0u, 0u, in_df, eax, 0u, 0u, ecx, edi, edx, esi, 0u, 0u, 0u, 0u, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x104df910u));
    *out_edx = t16;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-124)));
    t17 = fn_10312090(0x104df910u, edi, 0x10u, t14, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x104df91fu) = (uint8_t)(0u);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return (t17 & 0xffffff00u) | 1u;
L_100f8f42: ;
E_100f8f42:
    arg_0xc = (uint32_t)(0x10u);
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x66u));
    goto L_100f8f86;
L_100f8f50: ;
E_100f8f50:
    arg_0xc = (uint32_t)(0x1cu);
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x121u));
    goto L_100f8f86;
L_100f8f5e: ;
E_100f8f5e:
    arg_0xc = (uint32_t)(0x1fu);
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x121u));
    goto L_100f8f86;
L_100f8f6c: ;
E_100f8f6c:
    arg_0xc = (uint32_t)(0xdu);
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x92u));
    goto L_100f8f86;
L_100f8f7a: ;
E_100f8f7a:
    arg_0xc = (uint32_t)(0xeu);
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x64u));
    goto L_100f8f86;
L_100f8fcf: ;
E_100f8fcf:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
