/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeHitTestRect_100b9040.h"
#include "VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect_1017ad80.h"
#include "VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id_1017ad70.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_eventgetcode_100afa90.h"

void XiEvent_CodeHitTestRect(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) + 0xa0u));
    { reg_ecx = (XI_GLOBAL(uint32_t, 0x10631f24u)); t3 = VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id((*out_eax), &reg_ecx, out_edx); }
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) == 0u)
    {
        eax = t3;
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        goto L_100b90ca;
    }
    eax = t3;
    edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
    edi = t2;
    if (edi == 0u) goto L_100b90ca;
    if (eax == 0u) goto L_100b90ca;
    t4 = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, edi + 0x38u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, edi + 0x3cu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, edi + 0x40u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16)))); xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16)))); reg_ecx = (XI_GLOBAL(uint32_t, 0x10631f24u)); VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect((*out_eax), (pnx_sp0_src - 0x28u), &reg_ecx, out_edx); t8 = 0u; }
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        goto L_100b90ca;
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 7u)));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b90ca: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    *out_eax = eax;
    t10 = (XiEvent_eventgetcode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 5u, &pnx_callee_eax), pnx_callee_eax);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)t10));
    return;
}
