/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_send_0x102_extended_job_a_100fd100.h"
#include "send_0x102_extended_job_100fd0b0.h"

uint32_t send_do_send_0x102_extended_job_a(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[244];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 204;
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
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100fd1fc;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 >= 2u)
    {
        eax = arg1;
        goto L_100fd1fc;
    }
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u)) != (uint8_t)(arg2 >> 8u))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u));
        goto L_100fd1fc;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u));
    esi = ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u;
    ecx = (ecx & 0xffff0000u) | (uint16_t)arg2;
    if ((uint8_t)eax == 0x10u)
    {
        eax = (uint8_t)eax - 0x10u;
        goto L_100fd1c0;
    }
    eax = (uint8_t)eax - 0x10u;
    if (eax != 2u)
    {
        eax = eax - 2u;
        goto L_100fd1fc;
    }
    eax = eax - 2u;
    if ((uint8_t)ecx != 0u) goto L_100fd1fc;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (10));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    eax = 0u;
    ecx = 0x27u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (6));
    xi_st32(pnx_sp0 + (-150), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-146), (uint32_t)(t1));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (14));
    t4 = xi_ld16(XI_PTR(unsigned char *, esi) + (18));
    xi_st32(pnx_sp0 + (-142), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-138), (uint16_t)((uint16_t)t4));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (-176), xi_ld32(pnx_sp0 + (-164)));
    t5 = send_0x102_extended_job(XI_CAST(unsigned char *, 0u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), in_df, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return t5;
L_100fd1c0: ;
    if ((uint8_t)ecx != 0u) goto L_100fd1fc;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    eax = 0u;
    ecx = 0x27u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    esi = esi + 4u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t6 = send_0x102_extended_job(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), in_df, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return t6;
L_100fd1fc: ;
    return eax & 0xffffff00u;
    return eax;
}
