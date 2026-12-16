/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x084_guild_sell_101ec750.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t recv_0x084_guild_sell(uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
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
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (4)) != 0u)
    {
        esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (4));
        goto L_101ec77a;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x9bu));
    *out_ebx = arg3;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-92)));
    t1 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x9bu, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x9bu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    *out_ebx = in_ebx;
    *out_edx = t2;
    return (t1 & 0xffffff00u) | 1u;
L_101ec77a: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (7)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
        goto L_101ec799;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x82u));
    *out_ebx = arg3;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x82u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x82u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t4 = machine_edx;
    *out_ebx = in_ebx;
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_101ec799: ;
    if ((int8_t)eax >= 0)
    {
        edx = (uint32_t)(int8_t)eax;
    }
    else
    {
        edx = (uint32_t)(int8_t)eax;
        edx = -edx;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)edx <= 1)
    {
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xa8u));
    }
    else
    {
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xa7u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edx));
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)esi));
    *out_ebx = arg3;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t5 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, eax, in_ebp, ecx, edi, edx, esi, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t6 = machine_edx;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (7)) >= 0)
    {
        eax = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
        edx = t6;
    }
    else
    {
        eax = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
        edx = t6;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x84u));
        *out_ebx = arg3;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
        t7 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x84u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x84u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
