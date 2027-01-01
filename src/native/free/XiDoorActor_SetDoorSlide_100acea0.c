/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100acea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_SetDoorSlide_100acea0.h"
#include "XiDoorActor_MakeDoorMatrix_100acef0.h"

void XiDoorActor_SetDoorSlide(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = param_2;
    t2 = (uint32_t)(uintptr_t)(param_3);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3)));
    param_3 = XI_CAST(uint32_t *, 1u);
    param_2 = t1;
    xi_st32(XI_PTR(unsigned char *, param_1 + t1 * 0x10u + 0x624u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, t2 + 4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + t1 * 0x10u + 0x628u), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, t2 + 8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + t1 * 0x10u + 0x62cu), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, param_1 + t1 * 0x10u + 0x630u), (uint32_t)(0x3f800000u));
    *out_edx = t1;
    { *out_edx = t1; *out_eax = (XiDoorActor_MakeDoorMatrix(XI_CAST(unsigned char *, param_1), param_2, (uint32_t)(uintptr_t)(param_3), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    return;
}
