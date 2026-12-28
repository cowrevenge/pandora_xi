/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101983b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_fn_101983b0_101983b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "config_bit_test_10193960.h"

void FsChatFilterConfigMenu_fn_101983b0(uint32_t pnx_entry, struct FsChatFilterConfigMenu *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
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
    case 0x101983d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsChatFilterConfigMenu *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101983d1;
    case 0x10198439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsChatFilterConfigMenu *, machine_esi); goto E_10198439;
    case 0x1019844au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsChatFilterConfigMenu *, machine_esi); goto E_1019844a;
    case 0x10198459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsChatFilterConfigMenu *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10198459;
    case 0x10198469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10198469;
    default: break;
    }
E_101983b0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    eax = 0u;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_101983d1: ;
E_101983d1:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = eax + 1u;
    *out_edi = 0x10379b08u + eax * 4u + (self->field_0x18) * 4u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t1 = ((uint32_t)(uintptr_t)self->field_0x8);
    t2 = (self->field_0x18);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax + 1u, 1u, 1u, ebx, 0u, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    t5 = xi_ld16(XI_PTR(unsigned char *, 0x10379b08u + eax * 4u + t2 * 4u + 2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xbu));
    *out_eax = t5;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t6 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xbu, (uint32_t)(uintptr_t)(t5));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0x21u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x101907e0u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    t9 = (*out_edx);
    t10 = (self->field_0x30);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    t11 = xi_ld8(XI_PTR(unsigned char *, 0x10379b08u + eax * 4u + t2 * 4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    *out_eax = t10;
    pnx_esp = pnx_sp0_src - 0x28u;
    t12 = config_bit_test(t11, t10);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
    if ((uint8_t)t12 == 0u)
    {
        ebx = eax + 1u;
        eax = t12;
E_1019844a:
        t15 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
        t16 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
        ecx = (self->field_0x1c);
        edx = t16;
        loc_28 = t15;
        loc_2c = t16;
    }
    else
    {
        ebx = eax + 1u;
E_10198439:
        t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
        t14 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t14));
        eax = t14;
        ecx = (self->field_0x20);
        edx = t13;
        loc_28 = t13;
        loc_2c = t14;
    }
E_10198459:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), loc_2c, loc_28, 0x80808080u, 0u, 0u, ebx, in_edi, edx, in_esi, in_fswx, in_ebp, ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t17 = (*out_edx);
    if ((int32_t)ebx < 14)
    {
        eax = ebx;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101983d1;
    }
    eax = ebx;
    edx = t17;
E_10198469:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return;
}
