/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PriceYnCallBack_101d9ac0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "PriceYnCallBack_step_gcItemIndex_101d7330.h"

void PriceYnCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        t1 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        t2 = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
        *out_edx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = PriceYnCallBack_step_gcItemIndex(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663444u))), t2, t1, (XI_GLOBAL(uint32_t, 0x1037edd4u)), (XI_GLOBAL(uint32_t, 0x10663464u)), 0u, edx, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663440u))) + (4), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = (CTkHelp_SetHelpString(ecx, 0u, 0u, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
