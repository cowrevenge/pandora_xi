/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseIntoItemPick_1014d3b0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void CTkPost_PhaseIntoItemPick(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10578458u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578458u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578458u));
        xi_st16(XI_PTR(unsigned char *, eax) + (92), (uint16_t)(5u));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u))) + (8)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10578458u));
            edx = in_edx;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10578458u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u))) + (8));
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 0xbu, 3u, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    t3 = xi_ld32(self + (8));
    pnx_esp = pnx_sp0_src - 0x4u;
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (20), (uint32_t)(6u));
    return;
}
