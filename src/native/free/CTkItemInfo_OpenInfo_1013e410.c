/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void CTkItemInfo_OpenInfo(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    xi_st8(self + (39), (uint8_t)((uint8_t)arg1));
    xi_st8(self + (880), (uint8_t)(0u));
    xi_st8(self + (881), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkItemInfo_CTkItemInfo_open_or_reset((struct CTkItemInfo *)(uintptr_t)(uintptr_t)(self), arg2, arg3, arg4, arg5, arg3, (*out_edx), (pnx_esp - 0x14u), out_eax), (*out_eax));
    xi_st32(self + (888), (uint32_t)(arg6));
    t1 = xi_ld32(self + (0));
    xi_st32(self + (892), (uint32_t)(arg7));
    *out_eax = arg7;
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, 0u));
    t3 = (*out_edx);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), t2, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), t2, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
}
