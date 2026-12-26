/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10111b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_fn_10111b70_10111b70.h"
#include "FDtNode_addSlot_101114d0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtDataSet_fn_10111b70(struct FDtDataSet *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    self->field_0x20 = (void *)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x20) + 1u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (GNString_fn_10109110((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t3 = ((uint32_t)(uintptr_t)self->field_0x20);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    *out_edx = t2;
    t4 = FDtNode_addSlot(XI_PTRP(unsigned char *, self), t3, t1, 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    return t4;
    return 0u;
}
