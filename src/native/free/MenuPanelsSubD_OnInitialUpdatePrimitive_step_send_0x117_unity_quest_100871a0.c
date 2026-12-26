/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100871a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest_100871a0.h"
#include "send_0x117_unity_quest_100fd650.h"

uint32_t MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest(uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u) goto L_100871f5;
    if (arg1 == 1u) goto L_100871d3;
    if (arg1 != 2u)
    {
        eax = in_eax & 0xffffff00u;
        goto L_10087216;
    }
    if (((XI_GLOBAL(uint8_t, 0x104807ecu)) & 4u) != 0u) goto L_100871bd;
    return in_eax & 0xffffff00u;
L_100871bd: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (send_0x117_unity_quest(2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_10087216;
    }
    eax = t1;
    XI_GLOBAL(uint32_t, 0x104807ecu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x104807ecu)) & 0xfffffffbu);
;
    return eax;
L_100871d3: ;
    if (((XI_GLOBAL(uint8_t, 0x104807ecu)) & 2u) != 0u) goto L_100871df;
    return in_eax & 0xffffff00u;
L_100871df: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (send_0x117_unity_quest(1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        goto L_10087216;
    }
    eax = t2;
    XI_GLOBAL(uint32_t, 0x104807ecu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x104807ecu)) & 0xfffffffdu);
;
    return eax;
L_100871f5: ;
    if ((XI_GLOBAL(uint8_t, 0x104807ecu)) & 1u) goto L_10087201;
    return in_eax & 0xffffff00u;
L_10087201: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (send_0x117_unity_quest(0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
        XI_GLOBAL(uint32_t, 0x104807ecu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x104807ecu)) & 0xfffffffeu);
;
    }
L_10087216: ;
    return eax;
    return eax;
}
