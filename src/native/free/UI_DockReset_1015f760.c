/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015f760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "UI_DockReset_1015f760.h"
#include "CTkMenuMng_CTkMenuMng_ChaseWindow_1015f790.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"

uint32_t UI_DockReset(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st16(XI_PTRP(unsigned char *, arg1 * 2u + (uint32_t)(uintptr_t)(self) + 0xa0u), (uint16_t)(0u));
    if (arg2 == 0u)
    {
        eax = arg1;
    }
    else
    {
        *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, in_esi, in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_esi));
        t2 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = CTkMenuMng_CTkMenuMng_ChaseWindow(0u, t1, arg2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t3;
    }
    return (uint32_t)(eax);
}
