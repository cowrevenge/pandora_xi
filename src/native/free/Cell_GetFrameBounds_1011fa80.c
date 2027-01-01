/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011fa80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_GetFrameBounds_1011fa80.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t Cell_GetFrameBounds(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t2, (uint32_t *)(uintptr_t)(out_edx));
    if (t3 != 0u)
    {
        eax = t3;
        goto L_1011faa5;
    }
    eax = t3;
    return eax;
L_1011faa5: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    ecx = 0u;
    edx = eax + 0x68u;
L_1011faaf: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, edx) + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1 + ecx * 8u), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg1 + ecx * 8u + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
    if ((int32_t)(ecx + 1u) < 4)
    {
        ecx = ecx + 1u;
        edx = edx + 0x1cu;
        goto L_1011faaf;
    }
    edx = edx + 0x1cu;
    t5 = xi_ld16(XI_PTR(unsigned char *, eax) + (194));
    t6 = xi_ld16(XI_PTR(unsigned char *, eax) + (192));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)(((edx & 0xffff0000u) | (uint16_t)(t5 - t6)) - 1u)));
    xi_st16(XI_PTR(unsigned char *, arg2) + (2), (uint16_t)((uint16_t)(((((edx & 0xffff0000u) | (uint16_t)(t5 - t6)) - 1u & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (204)) - xi_ld16(XI_PTR(unsigned char *, eax) + (200)))) - 1u)));
    return eax + 0x32u;
    return eax;
}
