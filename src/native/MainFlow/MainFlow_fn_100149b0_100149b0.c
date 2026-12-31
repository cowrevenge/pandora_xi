/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100149b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_fn_100149b0_100149b0.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "WinMain_ShutdownActorsAndTables_10014c90.h"

uint32_t MainFlow_fn_100149b0(struct MainFlow *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (LobbyThread_SendCmd6(0xffffffffu, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t1 = (*out_edx);
        edx = t1;
    }
    self->field_0x334 = (uint32_t)(0x80000000u);
;
    self->field_0x324 = (uint32_t)(0x80000000u);
;
    self->field_0x328 = (uint32_t)(0x80000000u);
;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = (WinMain_ShutdownActorsAndTables((uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        goto L_10014a08;
    }
    eax = t3;
    return eax;
L_10014a08: ;
    self->field_0x44 = (uint32_t)(4u);
;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
