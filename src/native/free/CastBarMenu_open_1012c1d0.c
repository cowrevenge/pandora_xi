/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CastBarMenu_open_1012c1d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t CastBarMenu_open(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (32), (uint32_t)(arg1));
    if ((int32_t)arg_0x8 < 0)
    {
        arg_0x8 = (uint32_t)(0u);
    }
    t1 = arg_0x8;
    xi_stf32(self + (24), (float)((float)(double)(int32_t)t1));
    xi_stf32(self + (20), (float)((float)(double)(int32_t)t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035d2a8u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1035d2a8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return t2;
}
