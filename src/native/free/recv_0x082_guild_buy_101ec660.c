/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x082_guild_buy_101ec660.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t recv_0x082_guild_buy(uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (4)) != 0u)
    {
        esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (4));
        goto L_101ec6bb;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (7)) == 0xfbu)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        ebx = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
        goto L_101ec6a9;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    ebx = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
    if ((uint8_t)ebx == 0xfdu) goto L_101ec697;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x9bu));
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-92)));
    t1 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0x9bu, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x9bu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t2;
    return (t1 & 0xffffff00u) | 1u;
L_101ec697: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x9au));
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0x9au, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x9au, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_101ec6a9: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xa3u));
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t5 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0xa3u, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0xa3u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_101ec6bb: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (7)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
        goto L_101ec6da;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x81u));
    *out_ebx = arg3;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t7 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x81u, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x81u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
L_101ec6da: ;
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
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xa6u));
    }
    else
    {
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0xa5u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edx));
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)esi));
    *out_ebx = arg3;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t9 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (7)) >= 0)
    {
        eax = (t9 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
        edx = t10;
    }
    else
    {
        eax = (t9 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (7));
        edx = t10;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x83u));
        *out_ebx = arg3;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
        t11 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x83u, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x83u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-88));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
