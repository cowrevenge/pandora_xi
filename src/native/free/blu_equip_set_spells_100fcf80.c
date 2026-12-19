/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "blu_equip_set_spells_100fcf80.h"
#include "send_0x102_extended_job_100fd0b0.h"

uint32_t blu_equip_set_spells(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[248];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 208;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100fd0a3;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 >= 2u)
    {
        eax = arg1;
        goto L_100fd0a3;
    }
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u)) != (uint8_t)(arg2 >> 8u))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u));
        goto L_100fd0a3;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u));
    edx = ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u;
    ecx = (ecx & 0xffff0000u) | (uint16_t)arg2;
    if ((uint8_t)eax == 0x10u)
    {
        eax = (uint8_t)eax - 0x10u;
        goto L_100fd05f;
    }
    eax = (uint8_t)eax - 0x10u;
    if (eax != 2u)
    {
        eax = eax - 2u;
        goto L_100fd0a3;
    }
    eax = eax - 2u;
    if ((uint8_t)ecx != 0u) goto L_100fd0a3;
    if ((uint16_t)arg3 >= 0x10u) goto L_100fd0a3;
    if (xi_ld8(XI_PTR(unsigned char *, edx + (uint16_t)arg3 + 4u)) == (uint8_t)arg4) goto L_100fd0a3;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    eax = 0u;
    ecx = 0x27u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
    if ((uint8_t)arg4 == 0u) goto L_100fd03d;
    eax = (uint8_t)arg4;
L_100fd043: ;
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint16_t)arg3 - 0x98u), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-180), xi_ld32(pnx_sp0 + (-168)));
    t1 = send_0x102_extended_job(XI_CAST(unsigned char *, arg4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), in_df, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return t1;
L_100fd03d: ;
    eax = xi_ld8(XI_PTR(unsigned char *, edx + (uint16_t)arg3 + 4u));
    goto L_100fd043;
L_100fd05f: ;
    if ((uint8_t)ecx != 0u) goto L_100fd0a3;
    if ((uint16_t)arg3 >= 0x14u) goto L_100fd0a3;
    if (xi_ld8(XI_PTR(unsigned char *, edx + (uint16_t)arg3 + 4u)) == (uint8_t)arg4) goto L_100fd0a3;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    eax = 0u;
    ecx = 0x27u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
    if ((uint8_t)arg4 == 0u) goto L_100fd03d;
    eax = (uint8_t)arg4;
    goto L_100fd043;
L_100fd0a3: ;
    return eax & 0xffffff00u;
    return eax;
}
