/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015f760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "UI_DockReset_1015f760.h"
#include "CTkMenuMng_CTkMenuMng_ChaseWindow_1015f790.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"

void UI_DockReset(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu((uint32_t)(uintptr_t)(self), XI_CAST(struct CTkMenuMng *, arg1), arg1, 0u, 0u, &pnx_callee_esi));
        t2 = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t3 = CTkMenuMng_CTkMenuMng_ChaseWindow(0u, t1, arg2, eax, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_ebp, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        eax = t3;
    }
    return;
}
