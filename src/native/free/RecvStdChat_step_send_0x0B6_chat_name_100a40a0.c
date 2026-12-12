/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a40a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvStdChat_step_send_0x0B6_chat_name_100a40a0.h"
#include "send_0x0B6_chat_name_100e3570.h"

void RecvStdChat_step_send_0x0B6_chat_name(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x100a40a9u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a40a9;
    case 0x100a40b5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a40b5;
    case 0x100a40c4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a40c4;
    case 0x100a40c8u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a40c8;
    case 0x100a40cfu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a40cf;
    case 0x100a40d4u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a40d4;
    case 0x100a40e1u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a40e1;
    case 0x100a40edu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a40ed;
    case 0x100a40fcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a40fc;
    case 0x100a4100u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a4100;
    default: break;
    }
E_100a40a0:
    if ((XI_GLOBAL(uint32_t, 0x10487e48u)) == 0u) goto L_100a40c8;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487e48u));
E_100a40a9:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x82u);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_100a40b5:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    send_0x0B6_chat_name(arg1, 3u, 0u, eax, 9u, 0u, 0u, 0u, arg1, 0u, 0u, in_ecx, edi, machine_edx, esi, 0u, 0u, 0u, 0u, arg1, 0u, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x83u);
    t6 = machine_edx;
    eax = t5;
    edx = t6;
E_100a40ed:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    send_0x0B6_chat_name(arg1, 3u, 0u, eax, 9u, 0u, 0u, 0u, eax, 0u, 0u, in_ecx, edi, machine_edx, esi, 0u, 0u, 0u, 0u, eax, 0u, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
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
