/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10163020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_open_by_object_10163020.h"
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t TargetMenu_open_by_object(uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg_0x4));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), t2, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), t2, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    arg_0x4 = (uint32_t)(0u);
    *out_edx = t5;
    return CTkMenuMng_CTkMenuMng_ResetCurMCD(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0x10621838u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax));        
}
