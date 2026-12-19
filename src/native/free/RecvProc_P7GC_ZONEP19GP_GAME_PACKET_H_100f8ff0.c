/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvProc_P7GC_ZONEP19GP_GAME_PACKET_H_100f8ff0.h"
#include "Acter_reset_message_list_10093e30.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"
#include "ntSysChatPrint_100d9b20.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t RecvProc_P7GC_ZONEP19GP_GAME_PACKET_H(uint32_t pnx_entry, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[400];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 360;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    case 0x100f9036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f9036;
    case 0x100f9043u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f9043;
    case 0x100f904au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f904a;
    case 0x100f9059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f9059;
    case 0x100f9065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f9065;
    case 0x100f9071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f9071;
    case 0x100f9080u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f9080;
    case 0x100f9089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f9089;
    case 0x100f9092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f9092;
    case 0x100f9099u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f9099;
    case 0x100f909eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f909e;
    case 0x100f90a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f90a8;
    case 0x100f90b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f90b1;
    case 0x100f90bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f90ba;
    case 0x100f90c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f90c9;
    case 0x100f90d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f90d2;
    case 0x100f90dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f90db;
    case 0x100f90f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f90f1;
    case 0x100f90f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f90f8;
    case 0x100f9135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; goto E_100f9135;
    case 0x100f9141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; goto E_100f9141;
    case 0x100f9145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-304)); *out_ebp = xi_ld32(pnx_sp0 + (-304)); goto E_100f9145;
    case 0x100f916eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100f916e;
    case 0x100f916fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100f916f;
    case 0x100f919au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_100f919a;
    default: break;
    }
E_100f8ff0:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(arg3 + 0x1du));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252));
    xi_st32(pnx_sp0 + (-332), xi_ld32(pnx_sp0 + (-296)));
    t1 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252)), arg3 + 0x1du, 0x18u, arg3 + 0x1du, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    xi_st8(pnx_sp0 + (-237), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-308)));
    t3 = (chat_sender_is_blacklisted(t2, ebp, ebx, edi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t5;
        goto L_100f919a;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_100f9036:
    if (((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (26))) - 1u > 5u)
    {
        eax = ((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (26))) - 1u;
        goto L_100f919a;
    }
    eax = ((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (26))) - 1u;
E_100f9043:
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x100f91a8u + eax * 4u));
    switch (t6 - XI_RD)
    {
    case 0x100f904au: goto L_100f904a;
    case 0x100f9071u: goto L_100f9071;
    case 0x100f9092u: goto L_100f9092;
    case 0x100f9099u: goto L_100f9099;
    case 0x100f90bau: goto L_100f90ba;
    case 0x100f90dbu: goto L_100f90db;
    default: XI_TRAP(0x100f9043u, "switch");
    }
    return 0;
L_100f904a: ;
E_100f904a:
    xi_st8(pnx_sp0 + (-288), (uint8_t)(0xfu));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) == 2u)
    {
E_100f9065:
        xi_st16(pnx_sp0 + (-276), (uint16_t)(0x98u));
    }
    else
    {
E_100f9059:
        xi_st16(pnx_sp0 + (-276), (uint16_t)(0x97u));
    }
L_100f90f8: ;
E_100f90f8:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-300)));
    t8 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284)), in_df, ebp, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-304)));
    (Acter_reset_message_list(t9, t10), 0u);
    t11 = xi_ld16(XI_PTR(unsigned char *, arg3) + (0)) >> 9u;
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(arg3 + 0x2cu));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0xc8u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200));
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-300)));
    t12 = pnx_gcall(0x100dde40u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), 0xc8u, (uint32_t)(uintptr_t)(arg3 + 0x2cu), 0x30u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) == 2u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) - 2u;
        ebx = t12;
        ebp = in_ebp;
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) - 2u;
        ebx = t12;
E_100f9135:
        if (xi_ld8(XI_PTR(unsigned char *, arg3) + (28)) <= 1u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
            ebp = in_ebp;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
E_100f9141:
            xi_st32(pnx_sp0 + (-304), (uint32_t)(in_ebp));
            ebp = arg3 + 0xau;
            edi = 1u;
L_100f9145: ;
E_100f9145:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-308), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (0))));
            xi_st32(pnx_sp0 + (-312), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-316), (uint32_t)(0x10362320u));
            t13 = ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200));
            xi_st32(pnx_sp0 + (-320), (uint32_t)(t13));
            *out_ebx = ebx;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
            t14 = fn_10312031(0u, XI_CAST(unsigned char *, t13), 0x10362320u, edi, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            if (edi + 1u < xi_ld8(XI_PTR(unsigned char *, arg3) + (28)))
            {
                eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
                ebx = ebx + t14;
                ebp = ebp + 2u;
                edi = edi + 1u;
                goto L_100f9145;
            }
            eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
            ebx = ebx + t14;
E_100f916e:
            ebp = xi_ld32(pnx_sp0 + (-304));
        }
    }
E_100f916f:
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0u));
    t15 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t15));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
    t16 = ntSysChatPrint(t15, 0u, 0u, 0u, 0u, 0x1034f7e0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), 0u, 0u, in_df, eax, ebp, ebx, ecx, edi, edx, 0u, 0u, 0u, 0u, 0u, ebx, edi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-300));
    *out_esi = xi_ld32(pnx_sp0 + (-292));
    *out_edi = xi_ld32(pnx_sp0 + (-296));
    *out_ebp = ebp;
    *out_edx = t17;
    return (t16 & 0xffffff00u) | 1u;
L_100f9071: ;
E_100f9071:
    xi_st8(pnx_sp0 + (-288), (uint8_t)(0x10u));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) == 2u)
    {
E_100f9089:
        xi_st16(pnx_sp0 + (-276), (uint16_t)(0x9au));
    }
    else
    {
E_100f9080:
        xi_st16(pnx_sp0 + (-276), (uint16_t)(0x99u));
    }
    goto L_100f90f8;
L_100f9092: ;
E_100f9092:
    xi_st8(pnx_sp0 + (-288), (uint8_t)(0x1cu));
L_100f909e: ;
E_100f909e:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) == 2u)
    {
E_100f90b1:
        xi_st16(pnx_sp0 + (-276), (uint16_t)(0x123u));
    }
    else
    {
E_100f90a8:
        xi_st16(pnx_sp0 + (-276), (uint16_t)(0x122u));
    }
    goto L_100f90f8;
L_100f9099: ;
E_100f9099:
    xi_st8(pnx_sp0 + (-288), (uint8_t)(0x1fu));
    goto L_100f909e;
L_100f90ba: ;
E_100f90ba:
    xi_st8(pnx_sp0 + (-288), (uint8_t)(0xdu));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) == 2u)
    {
E_100f90d2:
        xi_st16(pnx_sp0 + (-276), (uint16_t)(0x94u));
    }
    else
    {
E_100f90c9:
        xi_st16(pnx_sp0 + (-276), (uint16_t)(0x93u));
    }
    goto L_100f90f8;
L_100f90db: ;
E_100f90db:
    xi_st8(pnx_sp0 + (-288), (uint8_t)(0xeu));
    t7 = xi_ld8(XI_PTR(unsigned char *, arg3) + (27));
    xi_st16(pnx_sp0 + (-276), (uint16_t)(0x95u));
    if (t7 == 2u)
    {
E_100f90f1:
        xi_st16(pnx_sp0 + (-276), (uint16_t)(0x96u));
    }
    goto L_100f90f8;
L_100f919a: ;
E_100f919a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
