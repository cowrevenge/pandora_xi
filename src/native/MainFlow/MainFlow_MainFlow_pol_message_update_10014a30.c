/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_MainFlow_pol_message_update_10014a30.h"
#include "WinMain_ShutdownActorsAndTables_10014c90.h"
#include "gcPolMessageTerm_100f76d0.h"

uint32_t MainFlow_MainFlow_pol_message_update(struct MainFlow *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx)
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint32_t)(int16_t)(uintptr_t)(self->field_0x4) > 3u)
    {
        eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x4);
        goto L_10014a59;
    }
    eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x4);
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10014ab4u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10014a43u: goto L_10014a43;
    case 0x10014a5du: goto L_10014a5d;
    case 0x10014a87u: goto L_10014a87;
    case 0x10014aa5u: goto L_10014aa5;
    default: XI_TRAP(0x10014a3cu, "switch");
    }
    return 0;
L_10014a43: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t8 = (WinMain_ShutdownActorsAndTables((uint32_t)(uintptr_t)(self), eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, 0u, &pnx_callee_eax), 0u);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        goto L_10014a59;
    }
    eax = t8;
L_10014a4e: ;
    self->field_0x24 = (uint32_t)(0x384u);
;
L_10014a55: ;
    self->field_0x4 = (uint16_t)((uint16_t)((self->field_0x4) + 1u));
;
L_10014a59: ;
    return eax & 0xffffff00u;
L_10014a5d: ;
    t5 = (self->field_0x24) - 1u;
    t6 = (self->field_0x24);
    self->field_0x24 = (uint32_t)(t5);
;
    if (t6 == 0u)
    {
        eax = t6;
        goto L_10014a4e;
    }
    eax = t6;
    ecx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = gcPolMessageTerm(0u, eax);
    if ((uint8_t)t7 != 1u)
    {
        eax = t7;
        goto L_10014a59;
    }
    eax = t7;
    self->field_0x4 = (uint16_t)((uint16_t)((self->field_0x4) + 1u));
;
    self->field_0x24 = (uint32_t)(0x384u);
;
    return eax & 0xffffff00u;
L_10014a87: ;
    t2 = (self->field_0x24) - 1u;
    t3 = (self->field_0x24);
    self->field_0x24 = (uint32_t)(t2);
;
    if (t3 == 0u)
    {
        eax = t3;
        goto L_10014a55;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x100f10f0u)();
    if (t4 != 0u)
    {
        eax = t4;
        goto L_10014a59;
    }
    eax = t4;
    self->field_0x4 = (uint16_t)((uint16_t)((self->field_0x4) + 1u));
;
    return eax & 0xffffff00u;
L_10014aa5: ;
    self->field_0x44 = (uint32_t)(0xeu);
;
    self->field_0xa = (uint8_t)(0u);
;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
