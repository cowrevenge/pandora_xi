/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionItem_Open_101d8140.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndAuctionItem_MakeListOwn_101d7e50.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "get_font_by_index_101c8c30.h"

void YkWndAuctionItem_Open(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101d8159u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d8159;
    case 0x101d8160u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d8160;
    case 0x101d8170u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d8170;
    case 0x101d817bu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d817b;
    case 0x101d8197u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d8197;
    case 0x101d81cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d81cf;
    case 0x101d81fbu: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d81fb;
    case 0x101d820bu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d820b;
    case 0x101d821fu: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d821f;
    case 0x101d822fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d822f;
    default: break;
    }
E_101d8140:
    xi_st8(self + (2200), (uint8_t)((uint8_t)arg1));
    if ((uint32_t)(int8_t)arg1 == 0u) goto L_101d81fb;
E_101d8159:
    if ((uint32_t)(int8_t)arg1 != 1u) goto L_101d822f;
E_101d8160:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663400u))) + (8)) == 0u) goto L_101d822f;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663400u))) + (8));
E_101d8170:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (110)) != 0u) goto L_101d822f;
E_101d817b:
    xi_st32(self + (2240), (uint32_t)(0u));
    xi_st32(self + (2244), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = 0u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
E_101d8197:
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (292));
        xi_st32(self + (2216), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (300));
        xi_st32(self + (2220), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (296));
        xi_st32(self + (2224), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (416));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(self + (2228), (uint32_t)(t7));
        eax = t7;
        ecx = t6;
        edx = t8;
    }
E_101d81cf:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0x12u);
    t10 = machine_edx;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t11 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t9, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
    t12 = machine_edx;
    t13 = (uint32_t)(uintptr_t)((YkWndAuctionItem_MakeListOwn(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))))((uint32_t)(uintptr_t)(self));
    *out_esi = in_esi;
    return;
L_101d81fb: ;
E_101d81fb:
    if ((uint8_t)arg2 == 0u) goto L_101d821f;
E_101d820b:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YkWndSearchList_OpenSearch(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 8u, (uint32_t)(uintptr_t)(self + 0x7ecu), 0u, 1u, 0u, 0u, in_df, (uint32_t)(uintptr_t)(self + 0x7ecu), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, machine_edx, in_esi, (uint32_t)(uintptr_t)(self + 0x7ecu), machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    *out_esi = in_esi;
    return;
L_101d821f: ;
E_101d821f:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YkWndSearchList_OpenSearch(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 5u, (uint32_t)(uintptr_t)(self + 0x7ecu), 0u, 1u, 0u, 0u, in_df, ((uint32_t)(int8_t)arg1 & 0xffffff00u) | (uint8_t)arg2, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, machine_edx, in_esi, ((uint32_t)(int8_t)arg1 & 0xffffff00u) | (uint8_t)arg2, machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
L_101d822f: ;
E_101d822f:
    *out_esi = in_esi;
    return;
}
