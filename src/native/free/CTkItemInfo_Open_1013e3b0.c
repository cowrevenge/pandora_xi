/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t CTkItemInfo_Open(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    xi_st8(self + (39), (uint8_t)((uint8_t)arg1));
    xi_st8(self + (880), (uint8_t)((uint8_t)arg3));
    xi_st8(self + (881), (uint8_t)((uint8_t)arg4));
    if ((uint8_t)arg2 != 0u)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (CTkItemInfo_fn_1013bf40((uint32_t)(uintptr_t)(self), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    }
    xi_st32(self + (888), (uint32_t)(0u));
    xi_st32(self + (892), (uint32_t)(0u));
    *out_eax = 0u;
    *out_edx = xi_ld32(self + (0));
    t1 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 0u));
    t3 = (*out_edx);
    t4 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), t2, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), t2, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t4;
}
