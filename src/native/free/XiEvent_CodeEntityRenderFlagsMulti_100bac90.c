/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bac90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeEntityRenderFlagsMulti_100bac90.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_1008aba0.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_a_1008ab70.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_c_1008aad0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "event_set_entity_render_flag_10087120.h"
#include "npc_table_set_name_display_mode_1008aa80.h"

void XiEvent_CodeEntityRenderFlagsMulti(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = (in_edx & 0xffff0000u) | xi_ld16(self + (598));
    t2 = (xi_ld32(self + (32)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if ((uint8_t)t2 > 0x1cu)
    {
        ebx = in_ebx;
        goto L_100bb101;
    }
    eax = (uint8_t)t2;
    ecx = t2;
    edx = t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x100bb108u + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x100bacc2u: goto L_100bacc2;
    case 0x100bacd1u: goto L_100bacd1;
    case 0x100bacf9u: goto L_100bacf9;
    case 0x100bad2au: goto L_100bad2a;
    case 0x100bad5bu: goto L_100bad5b;
    case 0x100badacu: goto L_100badac;
    case 0x100badddu: goto L_100baddd;
    case 0x100bae0au: goto L_100bae0a;
    case 0x100bae37u: goto L_100bae37;
    case 0x100bae5fu: goto L_100bae5f;
    case 0x100bae63u: goto L_100bae63;
    case 0x100bae7au: goto L_100bae7a;
    case 0x100bae9fu: goto L_100bae9f;
    case 0x100baec4u: goto L_100baec4;
    case 0x100baeecu: goto L_100baeec;
    case 0x100baf11u: goto L_100baf11;
    case 0x100baf25u: goto L_100baf25;
    case 0x100baf39u: goto L_100baf39;
    case 0x100baf54u: goto L_100baf54;
    case 0x100baf7cu: goto L_100baf7c;
    case 0x100bafa4u: goto L_100bafa4;
    case 0x100bafcau: goto L_100bafca;
    case 0x100baff0u: goto L_100baff0;
    case 0x100bb016u: goto L_100bb016;
    case 0x100bb03cu: goto L_100bb03c;
    case 0x100bb062u: goto L_100bb062;
    case 0x100bb0a2u: goto L_100bb0a2;
    default: XI_TRAP(0x100bacbbu, "switch");
    }
    return;
L_100bacc2: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(edx + 2u)));
    return;
L_100bacd1: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) | 2u));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bacf9: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
    t31 = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) & 0xfffffffdu;
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t31));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bad2a: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
    t30 = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) | 4u;
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t30));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bad5b: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (372)) != 0u) goto L_100bad90;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (372));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (444)) == 0u) goto L_100bad90;
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100bad90: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) & 0xfffffffbu;
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t29));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100badac: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
    t28 = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) | 8u;
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t28));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100baddd: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
    t27 = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) & 0xfffffff7u;
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t27));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bae0a: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
    t26 = xi_ld32(XI_PTR(unsigned char *, eax) + (296)) & 0xfffffffdu;
    xi_st32(XI_PTR(unsigned char *, eax) + (296), (uint32_t)(t26));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bae37: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (296)) | 2u));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bae5f: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    loc_10 = 1u;
L_100bae65: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    *out_eax = (event_set_entity_render_flag((uint32_t)(uint8_t)(loc_10)), 0u);
L_100bae6d: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bae63: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    loc_10 = 0u;
    goto L_100bae65;
L_100bae7a: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) | 0x40u));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bae9f: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) & 0xffffffbfu));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100baec4: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (304)) | 2u));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100baeec: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (304)) & 0xfffffffdu));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100baf11: ;
    XI_GLOBAL(uint8_t, 0x10489900u) = (uint8_t)(1u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100baf25: ;
    XI_GLOBAL(uint8_t, 0x10489900u) = (uint8_t)(0u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100baf39: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t25 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    XI_GLOBAL(uint32_t, 0x1035af3cu) = (uint32_t)(t25);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
L_100baf54: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (296)) | 0x1000000u));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100baf7c: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (296)) & 0xfeffffffu));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bafa4: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t22 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t22));
    t24 = xi_ld16(self + (2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t24));
    *out_eax = (npc_table_set_name_display_mode(t24, t22), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
L_100bafca: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t19 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t20 = (*out_ecx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t19));
    t21 = xi_ld16(self + (2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t21));
    *out_eax = (XiEvent_CodeEntityRenderFlagsMulti_shared_step_c(t21, t19), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
L_100baff0: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    t18 = xi_ld16(self + (2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t18));
    *out_eax = (XiEvent_CodeEntityRenderFlagsMulti_shared_step_b(t18, t15), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
L_100bb016: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
    t14 = xi_ld16(self + (2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
    *out_eax = (XiEvent_CodeEntityRenderFlagsMulti_shared_step_a(t14, t12), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
L_100bb03c: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t10 = (*out_ecx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
    t11 = xi_ld16(self + (2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
    *out_eax = (XiEvent_CodeEntityRenderFlagsMulti_shared_step(t11, t9), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
L_100bb062: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (316)) ^ (((uint32_t)(int8_t)((uint8_t)ecx == 0x19u) << 0x13u ^ xi_ld32(XI_PTR(unsigned char *, eax) + (316))) & 0x80000u);
        xi_st32(XI_PTR(unsigned char *, eax) + (316), (uint32_t)(t8));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    return;
L_100bb0a2: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    pnx_esp = pnx_sp0_src - 0x18u;
    t6 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t5, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t6 == 1u)
    {
        ebx = (uint8_t)ecx == 0x1bu;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
            t7 = (ebx & 1u) << 0x13u ^ (xi_ld32(XI_PTR(unsigned char *, ecx) + (316)) & 0xfff7ffffu);
            xi_st32(XI_PTR(unsigned char *, ecx) + (316), (uint32_t)(t7));
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    ebx = xi_ld32(pnx_sp0 + (-16));
L_100bb101: ;
    *out_ebx = ebx;
    return;
}
