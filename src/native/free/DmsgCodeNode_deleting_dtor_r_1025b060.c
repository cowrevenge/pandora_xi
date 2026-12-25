/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgCodeNode_deleting_dtor_r_1025b060.h"
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

uint32_t DmsgCodeNode_deleting_dtor_r(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x1033cee4u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1033cee0u));
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | (uint8_t)arg1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
