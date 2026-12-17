/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10226430_10226430.h"

uint32_t KaMenuAbilitySel_fn_10226430(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x4fu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(9u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-24)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x4fu);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x50u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x28u));
    *out_eax = arg2;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10220d90u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), arg1, arg2, 2u, 9u, 0x50u);
    t6 = machine_edx;
    *out_edx = t6;
    return t5;
    return 0u;
}
