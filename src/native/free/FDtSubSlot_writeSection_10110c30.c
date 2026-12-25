/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSubSlot_writeSection_10110c30.h"
#include "FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30_10112a30.h"
#include "NetCellFont_RefStringCtor_10109140.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtSubSlot_writeSection(unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(self + (20)) != 0u)
    {
        eax = 0x1036bfa4u;
    }
    else
    {
        eax = 0x1036bf94u;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
    (NetCellFont_RefStringCtor((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1036bf9cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)(self));
    *out_eax = t2;
    *out_edx = t1;
    t3 = (uint32_t)(uintptr_t)(FDtObject_writeArgs_DtObjectCFR13FDtFileWrit_10112a30(0u, arg1, (uint32_t)(uintptr_t)(self), arg1, 3u, 0x1036bf9cu, 0u, t2, 3u, 0x1036bf9cu, 0u, t2, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
