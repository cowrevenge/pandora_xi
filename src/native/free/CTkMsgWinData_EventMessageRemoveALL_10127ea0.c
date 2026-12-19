/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"
#include "CTkEventCtrl_RemoveAllData_10126a00.h"

uint32_t CTkMsgWinData_EventMessageRemoveALL(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10127eabu: eax = in_eax; edx = machine_edx; goto E_10127eab;
    case 0x10127eb6u: eax = in_eax; edx = machine_edx; goto E_10127eb6;
    case 0x10127ecau: eax = in_eax; edx = machine_edx; goto E_10127eca;
    case 0x10127ed7u: eax = in_eax; edx = machine_edx; goto E_10127ed7;
    default: break;
    }
E_10127ea0:
    *out_edx = in_edx;
    t1 = (CTkEventCtrl_RemoveAllData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2150u))), eax, 0u, 0u, (XI_GLOBAL(uint32_t, 0x104e2150u)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_10127eab:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkEventCtrl_RemoveAllData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2154u))), eax, 0u, 0u, (XI_GLOBAL(uint32_t, 0x104e2154u)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
E_10127eb6:
    t3 = (XI_GLOBAL(uint32_t, 0x104e2150u));
    XI_GLOBAL(uint8_t, 0x10488208u) = (uint8_t)(2u);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (48))) + (0))) + (76))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (48))));
E_10127eca:
    *out_eax = (XI_GLOBAL(uint32_t, 0x104e2154u));
    t4 = (XI_GLOBAL(uint32_t, 0x104e2154u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (48))) + (0))) + (76))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (48))));
    eax = t5;
E_10127ed7:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
