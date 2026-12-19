/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_do_send_0x102_extended_job_100fd230.h"
#include "send_0x102_extended_job_100fd0b0.h"

uint32_t send_do_send_0x102_extended_job(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[252];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 212;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100fd315;
    }
    ebp = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 >= 2u)
    {
        eax = arg1;
        goto L_100fd315;
    }
    if (xi_ld8(XI_PTR(unsigned char *, ebp + (uint8_t)arg1 * 0x9cu + 0x40c44u)) != (uint8_t)(arg2 >> 8u))
    {
        eax = (uint16_t)arg3 >> 3u;
        goto L_100fd315;
    }
    ecx = xi_ld8(XI_PTR(unsigned char *, ebp + (uint8_t)arg1 * 0x9cu + 0x40c44u));
    ebp = ebp + (uint8_t)arg1 * 0x9cu + 0x40c44u;
    if ((uint8_t)ecx != 0x11u)
    {
        eax = (uint16_t)arg3 >> 3u;
        goto L_100fd315;
    }
    if ((uint8_t)arg2 != 0u)
    {
        eax = (uint16_t)arg3 >> 3u;
        goto L_100fd315;
    }
    if ((uint16_t)arg3 >= 0x40u)
    {
        eax = (uint16_t)arg3 >> 3u;
        goto L_100fd315;
    }
    t1 = (uint16_t)arg3 >> 3u;
    if ((uint8_t)(((arg3 & 7u) != 0u ? (uint8_t)(((uint8_t)arg4 != 0u) << (arg3 & 7u)) : (uint8_t)arg4 != 0u) | ((uint8_t)~(uint8_t)((arg3 & 7u) != 0u ? (uint8_t)(1u << (arg3 & 7u)) : 1u) & xi_ld8(XI_PTR(unsigned char *, ebp + (uint16_t)t1 + 4u)))) == xi_ld8(XI_PTR(unsigned char *, ebp + (uint16_t)t1 + 4u)))
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + (uint16_t)t1 + 4u));
        goto L_100fd315;
    }
    esi = (uint16_t)t1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    eax = 0u;
    ecx = 0x27u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))), (uint8_t)((uint8_t)((arg3 & 7u) != 0u ? (uint8_t)(1u << (arg3 & 7u)) : 1u)));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(arg4));
    t2 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(pnx_sp0 + (-184), xi_ld32(pnx_sp0 + (-172)));
    t3 = send_0x102_extended_job(XI_CAST(unsigned char *, arg4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), in_df, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return t3;
L_100fd315: ;
    return eax & 0xffffff00u;
    return eax;
}
