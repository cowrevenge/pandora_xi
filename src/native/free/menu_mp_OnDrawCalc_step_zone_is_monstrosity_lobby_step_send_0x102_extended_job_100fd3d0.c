/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job_100fd3d0.h"
#include "send_0x102_extended_job_100fd0b0.h"

uint32_t menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job(uint32_t arg4, uint32_t arg5, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi)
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
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fd3e9;
    }
    return in_eax & 0xffffff00u;
L_100fd3e9: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (265284)) == 0x17u) goto L_100fd3fb;
    return in_eax & 0xffffff00u;
L_100fd3fb: ;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    eax = 0u;
    ecx = 0x27u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld32(XI_PTR(unsigned char *, edx) + (265284));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg5) + (1));
    esi = arg4;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), xi_ld32(pnx_sp0 + (-164)));
    t3 = send_0x102_extended_job(XI_CAST(unsigned char *, 0u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), in_df, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return t3;
    return eax;
}
