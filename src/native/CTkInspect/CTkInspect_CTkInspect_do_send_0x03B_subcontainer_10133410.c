/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_do_send_0x03B_subcontainer_10133410.h"
#include "CTkInspect_CTkInspect_do_GetSlotForEntry_101334c0.h"
#include "CTkInspect_OnCreate_shared_step_100fe860.h"
#include "equip_slot_index_from_id_10131680.h"

uint32_t CTkInspect_CTkInspect_do_send_0x03B_subcontainer(struct CTkInspect *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76));
    *out_eax = (self->field_0x8);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = (self->field_0x8);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = equip_slot_index_from_id(t1, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int16_t)t3 >= 0)
    {
        eax = (uint32_t)(int16_t)t3;
        ecx = t4;
        edx = t5;
        goto L_10133431;
    }
    eax = (uint32_t)(int16_t)t3;
    return eax & 0xffffff00u;
L_10133431: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (CTkInspect_OnCreate_shared_step(eax, &pnx_callee_eax), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 8u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        ebx = t6;
        goto L_10133448;
    }
    eax = t6;
    return eax & 0xffffff00u;
L_10133448: ;
    if (arg1 == 0u) goto L_10133495;
    t9 = (self->field_0x150);
    t10 = (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)(uintptr_t)(self->field_0x14f);
    t11 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t12 = CTkInspect_CTkInspect_do_GetSlotForEntry(0u, XI_PTRP(struct CTkInspect *, self), t11, t10, t9, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_ebp, ebx, in_edi, in_esi, t9, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        ecx = t13;
        edx = t14;
        goto L_10133495;
    }
    ecx = t13;
    edx = t14;
    t15 = (edx & 0xffffff00u) | (self->field_0x14f);
    t16 = (self->field_0x150);
    t17 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_ebx = ebx;
    *out_eax = t16;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t18 = pnx_gcall(0x100ed450u, 0x0u, 0u, 0u, 0u, 6u, 2u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(in_edi));
    *out_ebx = in_ebx;
    return (t18 & 0xffffff00u) | 1u;
L_10133495: ;
    t19 = (edx & 0xffffff00u) | (self->field_0x14f);
    t20 = (self->field_0x150);
    *out_ebx = ebx;
    *out_eax = t20;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t21 = pnx_gcall(0x100ed4c0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(in_edi));
    *out_ebx = in_ebx;
    return (t21 & 0xffffff00u) | 1u;
    return eax;
}
