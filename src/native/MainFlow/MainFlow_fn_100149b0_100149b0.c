/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100149b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_fn_100149b0_100149b0.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "WinMain_ShutdownActorsAndTables_10014c90.h"

uint32_t MainFlow_fn_100149b0(struct MainFlow *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        *out_edx = in_edx;
        { pnx_callee_eax = reg_eax; (LobbyThread_SendCmd6(0xffffffffu, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        t1 = (*out_edx);
        edx = t1;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x334u), (uint32_t)(0x80000000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x324u), (uint32_t)(0x80000000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x328u), (uint32_t)(0x80000000u));
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    { pnx_callee_eax = reg_eax; *out_edx = t2; t3 = (WinMain_ShutdownActorsAndTables((uint32_t)(uintptr_t)(self), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        goto L_10014a08;
    }
    eax = t3;
    return eax;
L_10014a08: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(4u));
    return (eax & 0xffffff00u) | 1u;
}
