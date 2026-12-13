/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_CTkEquip_wraps_gcItemIndex_10131770.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "equip_slot_index_from_id_10131680.h"

uint32_t CTkEquip_CTkEquip_wraps_gcItemIndex(struct CTkEquip *self, uint32_t in_ecx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t2 = (self->field_0x8);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = equip_slot_index_from_id(t1, &pnx_callee_edx);
    t4 = in_ecx;
    if ((int16_t)t3 < 0) goto L_101317aa;
    eax = (uint32_t)(int16_t)t3;
    ecx = t4;
    if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x22u)) == 0u) goto L_101317a5;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x22u));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = CTkInspect_fn_100eb490(t5, ecx, &pnx_callee_edx);
    return t6;
L_101317a5: ;
    return 0u;
L_101317aa: ;
    return 0u;
    return eax;
}
