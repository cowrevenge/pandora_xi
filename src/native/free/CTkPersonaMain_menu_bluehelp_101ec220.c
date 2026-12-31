/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"

uint32_t CTkPersonaMain_menu_bluehelp(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (24), (uint32_t)(arg2));
    xi_st16(self + (36), (uint16_t)(0u));
    xi_st32(self + (20), (uint32_t)(arg1));
    xi_st8(self + (64), (uint8_t)((uint8_t)arg4));
    xi_st8(self + (68), (uint8_t)(0u));
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkWindows_InitFields1CTo3C((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = (*out_edx);
    t2 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10382054u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_sp0_src - 0x14u), 0x10382054u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        esi = xi_ld32(self + (8));
        xi_st16(XI_PTR(unsigned char *, esi) + (56), (uint16_t)((uint16_t)arg3));
        eax = (eax & 0xffff0000u) | (uint16_t)arg3;
    }
    return (uint32_t)(eax);
}
