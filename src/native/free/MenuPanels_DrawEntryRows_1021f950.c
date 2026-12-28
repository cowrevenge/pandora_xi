/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021f950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawEntryRows_1021f950.h"
#include "GetCameraDirection_1021fb80.h"
#include "MenuPanels_DrawLabelledRow_1021fa90.h"
#include "MenuPanels_DrawTwoDigitValue_1021fb10.h"
#include "MenuPanels_GetWindowRect_1021f360.h"
#include "YkWindows_GetEntryFieldA_101f7200.h"
#include "YkWindows_GetEntryFieldBPercent_101f7260.h"
#include "YkWindows_GetValueIfLoaded_101f71a0.h"
#include "YkWndListItem_ctor_101f71c0.h"

void MenuPanels_DrawEntryRows(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1021f979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1021f979;
    case 0x1021f98du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021f98d;
    case 0x1021f998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021f998;
    case 0x1021f9d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021f9d4;
    case 0x1021f9e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021f9e0;
    case 0x1021fa1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021fa1f;
    case 0x1021fa29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021fa29;
    case 0x1021fa34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021fa34;
    case 0x1021fa6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021fa6f;
    case 0x1021fa74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021fa74;
    case 0x1021fa81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1021fa81;
    default: break;
    }
E_1021f950:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t1 = (MenuPanels_GetWindowRect((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1021f979:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = xi_ld16(pnx_sp0 + (-8));
    t5 = xi_ld16(pnx_sp0 + (-2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t6 = YkWindows_GetEntryFieldA(1u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    ebp = (uint32_t)(int16_t)t4;
    edi = (uint32_t)(int16_t)t5 + 4u;
E_1021f98d:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t9 = (YkWindows_GetEntryFieldBPercent(1u, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    eax = t9;
E_1021f998:
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    t10 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 1u));
    t11 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x104e1be4u))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp));
    t12 = (XI_GLOBAL(uint32_t, 0x104e1be4u));
    xi_st8(pnx_sp0 + (-20), (uint8_t)(0xa9u));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t13 = (uint32_t)(uintptr_t)((MenuPanels_DrawLabelledRow(ebp, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t12, t11, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 1u), t10, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), edi, 0u, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1021f9d4:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t16 = YkWndListItem_ctor(1u, 2u);
    eax = t16;
    edi = edi + 0x1cu;
E_1021f9e0:
    xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 6u));
    t17 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
    xi_st8(pnx_sp0 + (-16), (uint8_t)(0xa9u));
    xi_st8(pnx_sp0 + (-15), (uint8_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-20), (uint8_t)(0xabu));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t17;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t18 = (uint32_t)(uintptr_t)((GetCameraDirection(ebp, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t17, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 6u), (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_1021fa1f:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t21 = YkWindows_GetEntryFieldA(2u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    edi = edi + 0x14u;
E_1021fa29:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st8(pnx_sp0 + (-20), (uint8_t)((uint8_t)eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x28u;
    t24 = (YkWindows_GetEntryFieldBPercent(2u, 2u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    eax = t24;
E_1021fa34:
    xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 5u));
    t25 = xi_ld32(pnx_sp0 + (-12));
    xi_st8(pnx_sp0 + (-16), (uint8_t)(0xabu));
    xi_st8(pnx_sp0 + (-15), (uint8_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 2u));
    t26 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x104e1be0u))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp));
    *out_ebx = 0u;
    *out_eax = (XI_GLOBAL(uint32_t, 0x104e1be0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t26;
    t27 = (XI_GLOBAL(uint32_t, 0x104e1be0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t28 = (uint32_t)(uintptr_t)((MenuPanels_DrawLabelledRow(ebp, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t27, t26, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 2u), t25, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 5u), edi, 0u, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_1021fa6f:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t31 = YkWindows_GetValueIfLoaded();
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_1021fa74:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 0x1eu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    *out_ebx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    (MenuPanels_DrawTwoDigitValue(ebp, edi + 0x1eu, eax, ebp, edi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1021fa81:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
}
