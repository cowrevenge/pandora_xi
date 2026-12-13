/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SpellListMenu_OnKeyDown_1013f750.h"
#include "player_can_use_item_gate_10097d50.h"

void SpellListMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013f7c7;
    }
    if ((uint32_t)(int16_t)arg2 - 1u > 7u) goto L_1013f7a0;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1013f7ccu + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1013f76fu: goto L_1013f76f;
    case 0x1013f776u: goto L_1013f776;
    case 0x1013f77du: goto L_1013f77d;
    case 0x1013f784u: goto L_1013f784;
    case 0x1013f78bu: goto L_1013f78b;
    case 0x1013f792u: goto L_1013f792;
    case 0x1013f799u: goto L_1013f799;
    case 0x1013f7a2u: esi = 5u; goto L_1013f7a2;
    default: XI_TRAP(0x1013f768u, "switch");
    }
    return;
L_1013f76f: ;
    esi = 1u;
L_1013f7a2: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = player_can_use_item_gate();
    t3 = in_ecx;
    t4 = machine_edx;
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1013f7bc;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_esi = esi;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1022b220u)(esi, 1u, 0u);
    t6 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t6;
    return;
L_1013f776: ;
    esi = 2u;
    goto L_1013f7a2;
L_1013f77d: ;
    esi = 3u;
    goto L_1013f7a2;
L_1013f784: ;
    esi = 4u;
    goto L_1013f7a2;
L_1013f78b: ;
    esi = 6u;
    goto L_1013f7a2;
L_1013f792: ;
    esi = 7u;
    goto L_1013f7a2;
L_1013f799: ;
    esi = 8u;
    goto L_1013f7a2;
L_1013f7a0: ;
    esi = 0u;
    goto L_1013f7a2;
L_1013f7bc: ;
    *out_esi = esi;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1022b220u)(esi, 0u, 0u);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
L_1013f7c7: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
