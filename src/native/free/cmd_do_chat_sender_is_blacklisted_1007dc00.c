/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007dc00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_do_chat_sender_is_blacklisted_1007dc00.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "gcGroupGetComlinkPubMessage_100e9590.h"

void cmd_do_chat_sender_is_blacklisted(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[272];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 232;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_a0;
    uint32_t loc_a4;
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
    case 0x1007dc26u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_1007dc26;
    case 0x1007dc2fu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_1007dc2f;
    case 0x1007dc40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1007dc40;
    case 0x1007dc4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1007dc4a;
    case 0x1007dc4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1007dc4e;
    case 0x1007dc5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1007dc5a;
    case 0x1007dc64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1007dc64;
    case 0x1007dc68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1007dc68;
    case 0x1007dc6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_1007dc6d;
    case 0x1007dc77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-164)); goto E_1007dc77;
    case 0x1007dc85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1007dc85;
    case 0x1007dc9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1007dc9e;
    case 0x1007dca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1007dca2;
    case 0x1007dcbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1007dcbb;
    case 0x1007dccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1007dccf;
    case 0x1007dceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1007dcea;
    case 0x1007dd2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1007dd2f;
    default: break;
    }
E_1007dc00:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-156), (uint8_t)(0x87u));
    xi_st8(pnx_sp0 + (-155), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-154), (uint8_t)(0u));
    if (arg2 == 0u)
    {
        eax = arg2;
        edx = in_edx;
        loc_a0 = in_ebp;
        loc_a4 = in_edi;
        goto L_1007dd2f;
    }
E_1007dc26:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 3u)
    {
        eax = arg2;
        edx = in_edx;
        loc_a0 = in_ebp;
        loc_a4 = in_edi;
        goto L_1007dd2f;
    }
E_1007dc2f:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) + 4u;
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = in_ebx;
    ebp = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    esi = t1;
    edi = t1;
L_1007dc40: ;
E_1007dc40:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1007dc68;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1007dc4a:
    if ((uint8_t)ecx == 0u) goto L_1007dc64;
E_1007dc4e:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1007dc68;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
E_1007dc5a:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1007dc40;
    }
L_1007dc64: ;
E_1007dc64:
    eax = 0u;
L_1007dc6d: ;
E_1007dc6d:
    if (eax != 0u)
    {
        loc_a0 = in_ebp;
        loc_a4 = in_edi;
        goto L_1007dd2f;
    }
E_1007dc77:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-204), xi_ld32(pnx_sp0 + (-164)));
    t2 = (chat_sender_is_blacklisted(ecx, ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 1u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1007dc9e;
    }
    eax = t2;
    edx = t4;
E_1007dc85:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0xc5u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t5 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xc5u, cf, in_df, ebp, ebx, edi, edx, esi, in_of, 0u, in_sf, in_zf, edx, 0xc5u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-164));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    *out_edx = t6;
    return;
L_1007dc68: ;
E_1007dc68:
    eax = -cf + 1u - cf;
    goto L_1007dc6d;
L_1007dc9e: ;
E_1007dc9e:
    if (eax == 0u) goto L_1007dcbb;
E_1007dca2:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0xc6u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t7 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xc6u, cf, in_df, ebp, ebx, edi, edx, esi, in_of, 0u, in_sf, in_zf, edx, 0xc6u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-164));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    *out_edx = t8;
    return;
L_1007dcbb: ;
E_1007dcbb:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    *out_eax = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t10 = gcGroupGetComlinkPubMessage(XI_CAST(unsigned char *, 0u), t9, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        edx = t12;
        goto L_1007dcea;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_1007dccf:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(9u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t13 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x78u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t13));
    *out_edx = t15;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-168)));
    t16 = pnx_gcall(0x10077e30u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), 9u);
    t17 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-164));
    *out_ebp = xi_ld32(pnx_sp0 + (-160));
    *out_edx = t17;
    return;
L_1007dcea: ;
E_1007dcea:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-164)));
    pnx_gcall(0x100da580u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-152))), 0x16u, (uint32_t)(uintptr_t)(edi));
    t18 = (*out_ecx);
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x76u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-176)));
    t19 = pnx_gcall(0x10153180u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x80u, 0xau, 0x76u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-164)));
    t20 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), 0u, 1u, 0u, in_af, cf, in_df, eax, ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
L_1007dd2f: ;
E_1007dd2f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = loc_a4;
    *out_ebp = loc_a0;
    *out_edx = edx;
    return;
}
