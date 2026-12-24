/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_get_origin_vector_inner_step_1002c500.h"
#include "KzObject_do_get_member_ptr_for_SetAttack_1002c520.h"

void XiSkeletonActor_get_origin_vector_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_4;
*out_edx = param_3;
*out_eax = KzObject_do_get_member_ptr_for_SetAttack(XI_CAST(unsigned char *, (*out_ecx)), param_2, param_3, param_4, param_4, (pnx_esp - 0x10u), &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
