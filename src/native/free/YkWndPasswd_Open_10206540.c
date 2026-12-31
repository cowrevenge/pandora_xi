/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPasswd_Open_10206540.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t YkWndPasswd_Open(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if (arg3 != 0xffffffffu)
    {
        xi_st32(self + (20), (uint32_t)(arg3));
    }
    else
    {
        xi_st32(self + (20), (uint32_t)(0u));
    }
    if (xi_ld32(self + (28)) == 0u) goto L_10206565;
    eax = xi_ld32(self + (28));
    return eax & 0xffffff00u;
L_10206565: ;
    xi_st32(self + (32), (uint32_t)(arg2));
    xi_st32(self + (28), (uint32_t)(arg1));
    xi_st32(self + (24), (uint32_t)(arg4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103854dcu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 0x103854dcu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return (xi_ld32(self + (8)) & 0xffffff00u) | xi_ld32(self + (8)) != 0u;
    return eax;
}
