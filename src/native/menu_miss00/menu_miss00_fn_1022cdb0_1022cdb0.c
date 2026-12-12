/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022cdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_miss00_fn_1022cdb0_1022cdb0.h"

void menu_miss00_fn_1022cdb0(uint32_t pnx_entry, struct menu_miss00 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x1022ce42u: in_esi = machine_esi; in_edi = machine_edi; goto E_1022ce42;
    case 0x1022ce46u: edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; goto E_1022ce46;
    default: break;
    }
E_1022cdb0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x4au));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(9u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-56)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x4au);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xecu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x14u));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0xecu);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x4bu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x28u));
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x4bu);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x4cu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x4cu);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x28u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    if ((self->field_0xbd) != 0u)
    {
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    }
    else
    {
E_1022ce42:
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    }
E_1022ce46:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edx));
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-40)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10220d90u)(edx, arg1, arg2, 2u, xi_ld32(pnx_sp0 + (-48)), 0xau);
    t12 = machine_edx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return;
}
