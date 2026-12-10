/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fec50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_a_100fec50.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_100fea90.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_a_inner_step_100fec30.h"

void CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = arg1;
    t1 = CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step(arg1, arg2, arg2);
    t2 = in_ecx;
    t3 = -((uint8_t)t1 != 0u) & arg3;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = (CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_a_inner_step(t2, t3, &pnx_callee_eax), 0u);
    t5 = in_edx;
    *out_edx = t5;
    return;
}
