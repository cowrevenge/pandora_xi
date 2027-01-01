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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t2 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint16_t)t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if ((uint8_t)t2 > 0x1cu)
    {
        ebx = in_ebx;
        goto L_100bb101;
    }
    eax = (uint8_t)t2;
    ecx = t2;
    edx = t1;
    switch (eax)
    {
    case 0: goto L_100bacc2;
    case 1: goto L_100bacd1;
    case 2: goto L_100bacf9;
    case 3: goto L_100bad2a;
    case 4: goto L_100bad5b;
    case 5: goto L_100badac;
    case 6: goto L_100baddd;
    case 7: goto L_100bae0a;
    case 8: goto L_100bae37;
    case 9: goto L_100bae5f;
    case 10: goto L_100bae63;
    case 11: goto L_100bae7a;
    case 12: goto L_100bae9f;
    case 13: goto L_100baec4;
    case 14: goto L_100baeec;
    case 15: goto L_100baf11;
    case 16: goto L_100baf25;
    case 17: goto L_100baf39;
    case 18: goto L_100baf54;
    case 19: goto L_100baf7c;
    case 20: goto L_100bafa4;
    case 21: goto L_100bafca;
    case 22: goto L_100baff0;
    case 23: goto L_100bb016;
    case 24: goto L_100bb03c;
    case 25: case 26: goto L_100bb062;
    case 27: case 28: goto L_100bb0a2;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100bacc2: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(edx + 2u)));
    return;
L_100bacd1: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) | 2u));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bacf9: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
    t31 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) & 0xfffffffdu;
    xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(t31));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bad2a: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
    t30 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) | 4u;
    xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(t30));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bad5b: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x174u)) != 0u) goto L_100bad90;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x174u));
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x1bcu)) == 0u) goto L_100bad90;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    return;
L_100bad90: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) & 0xfffffffbu;
    xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(t29));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100badac: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
    t28 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) | 8u;
    xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(t28));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100baddd: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
    t27 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) & 0xfffffff7u;
    xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(t27));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bae0a: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) == 0u) goto L_100bae6d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
    t26 = xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) & 0xfffffffdu;
    xi_st32(XI_PTR(unsigned char *, eax + 0x128u), (uint32_t)(t26));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bae37: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x128u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) | 2u));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bae5f: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    loc_10 = 1u;
L_100bae65: ;
    event_set_entity_render_flag(loc_10);
L_100bae6d: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bae63: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    loc_10 = 0u;
    goto L_100bae65;
L_100bae7a: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) | 0x40u));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bae9f: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) & 0xffffffbfu));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100baec4: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x130u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x130u)) | 2u));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100baeec: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x130u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x130u)) & 0xfffffffdu));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100baf11: ;
    XI_GLOBAL(uint8_t, 0x10489900u) = (uint8_t)(1u);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100baf25: ;
    XI_GLOBAL(uint8_t, 0x10489900u) = (uint8_t)(0u);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100baf39: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t25 = (XiEvent_getwork(2u, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    XI_GLOBAL(uint32_t, 0x1035af3cu) = (uint32_t)(t25);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    return;
L_100baf54: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x128u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) | 0x1000000u));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100baf7c: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x128u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) & 0xfeffffffu));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bafa4: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t22 = (XiEvent_getwork(2u, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t22));
    t24 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t24));
    npc_table_set_name_display_mode(t24, t22);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    return;
L_100bafca: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t19 = (XiEvent_getwork(2u, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t20 = (*out_ecx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t19));
    t21 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t21));
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_c(t21, t19);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    return;
L_100baff0: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t15 = (XiEvent_getwork(2u, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    t18 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t18));
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_b(t18, t15);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    return;
L_100bb016: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t12 = (XiEvent_getwork(2u, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_a(t14, t12);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    return;
L_100bb03c: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t9 = (XiEvent_getwork(2u, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_ecx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
    XiEvent_CodeEntityRenderFlagsMulti_shared_step(t11, t9);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    return;
L_100bb062: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0x13cu)) ^ (((uint32_t)(int8_t)((uint8_t)ecx == 0x19u) << 0x13u ^ xi_ld32(XI_PTR(unsigned char *, eax + 0x13cu))) & 0x80000u);
        xi_st32(XI_PTR(unsigned char *, eax + 0x13cu), (uint32_t)(t8));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    return;
L_100bb0a2: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    *out_edx = edx;
    t4 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    t6 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t5, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t6 == 1u)
    {
        ebx = (uint8_t)ecx == 0x1bu;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
            t7 = (ebx & 1u) << 0x13u ^ (xi_ld32(XI_PTR(unsigned char *, ecx + 0x13cu)) & 0xfff7ffffu);
            xi_st32(XI_PTR(unsigned char *, ecx + 0x13cu), (uint32_t)(t7));
        }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    ebx = xi_ld32(pnx_sp0 + (-16));
L_100bb101: ;
    *out_ebx = ebx;
    return;
}
