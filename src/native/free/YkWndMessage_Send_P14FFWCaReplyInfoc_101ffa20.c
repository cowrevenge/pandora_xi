/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ffa20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_Send_P14FFWCaReplyInfoc_101ffa20.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "gcPMsgFriendCheck2_100f7680.h"

void YkWndMessage_Send_P14FFWCaReplyInfoc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x101ffa29u: eax = machine_eax; ecx = in_ecx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_101ffa29;
    case 0x101ffa39u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_101ffa39;
    case 0x101ffaa3u: eax = machine_eax; ecx = in_ecx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_101ffaa3;
    case 0x101ffaaau: eax = machine_eax; ecx = in_ecx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_101ffaaa;
    default: break;
    }
E_101ffa20:
    if ((XI_GLOBAL(uint32_t, 0x10663ac8u)) == 0u) goto L_101ffa39;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663ac8u));
E_101ffa29:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7au, 0u, 0u, 0u, 0u, edi, 0u, esi, 0u, 0u, 0u, 0u, 0u, 0x7au, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101ffa39: ;
E_101ffa39:
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x184u);
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (128));
    *out_eax = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t3 = (NetCellFont_GetRecordWordFwd(t1, eax, ecx, 0u), 0u);
    t4 = ((uint32_t)(uint8_t)t3 << 8u | (t2 & 0xf0000u)) << 8u | (uint16_t)t2;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    *out_eax = t5;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    t6 = gcPMsgFriendCheck2(t5, t4, 0u, 0x101ffab0u, (uint8_t)arg2, 0u);
    if (t6 == 0u)
    {
E_101ffaa3:
        XI_GLOBAL(uint32_t, 0x10663ac8u) = (uint8_t)(1u);
;
    }
E_101ffaaa:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
