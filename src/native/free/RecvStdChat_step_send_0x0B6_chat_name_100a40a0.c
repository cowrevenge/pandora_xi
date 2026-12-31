/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a40a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvStdChat_step_send_0x0B6_chat_name_100a40a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "send_0x0B6_chat_name_100e3570.h"

void RecvStdChat_step_send_0x0B6_chat_name(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x100a40a9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a40a9;
    case 0x100a40b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a40b5;
    case 0x100a40c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a40c4;
    case 0x100a40c8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a40c8;
    case 0x100a40cfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a40cf;
    case 0x100a40d4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a40d4;
    case 0x100a40e1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a40e1;
    case 0x100a40edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a40ed;
    case 0x100a40fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a40fc;
    case 0x100a4100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100a4100;
    default: break;
    }
E_100a40a0:
    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) == 0u) goto L_100a40c8;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
E_100a40a9:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x82u, 0u, pnx_esp, 9u, 0x82u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100a40b5:
    pnx_esp = pnx_sp0_src - 0x4u;
    send_0x0B6_chat_name(0u, eax, arg1, 3u, 0u, 0u, 0u, in_df, arg1, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, 0u, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_100a40c4:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100a40c8: ;
E_100a40c8:
    eax = 0x10485bb4u;
    ecx = 0u;
L_100a40cf: ;
E_100a40cf:
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)t4 == 0u) goto L_100a4100;
E_100a40d4:
    if ((int32_t)(eax + 0x140u) < (int32_t)0x104860b4u)
    {
        eax = eax + 0x140u;
        ecx = ecx + 1u;
        goto L_100a40cf;
    }
    eax = eax + 0x140u;
    ecx = ecx + 1u;
E_100a40e1:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x83u, 0u, pnx_esp, 9u, 0x83u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100a40ed:
    pnx_esp = pnx_sp0_src - 0x4u;
    send_0x0B6_chat_name(0u, eax, arg1, 3u, 0u, 0u, 0u, in_df, eax, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, 0u, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_100a40fc:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100a4100: ;
E_100a4100:
    t7 = ecx;
    esi = arg1;
    edi = 0x10485a78u + t7 * 0x140u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = arg2;
    edi = 0x10485ab4u + t7 * 0x140u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, 0x10485bb4u + t7 * 0x140u), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
