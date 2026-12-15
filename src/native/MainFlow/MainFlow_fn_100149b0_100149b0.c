/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100149b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_fn_100149b0_100149b0.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "WinMain_ShutdownActorsAndTables_10014c90.h"

uint32_t MainFlow_fn_100149b0(struct MainFlow *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        (LobbyThread_SendCmd6(0xffffffffu, eax, 0u, ecx, 0u, edx, 0u), 0u);
        t1 = machine_edx;
        edx = t1;
    }
    self->field_0x334 = (uint32_t)(0x80000000u);
;
    self->field_0x324 = (uint32_t)(0x80000000u);
;
    self->field_0x328 = (uint32_t)(0x80000000u);
;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x103601bcu))), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = (WinMain_ShutdownActorsAndTables((uint32_t)(uintptr_t)(self), eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, t2, 0u, 0u, &pnx_callee_eax), 0u);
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
