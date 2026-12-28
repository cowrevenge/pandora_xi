/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ffbc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_Send_Uli_101ffbc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uint32_t YkWndMessage_Send_Uli(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if ((XI_GLOBAL(uint8_t, 0x10663ac8u)) == 0u) goto L_101ffbd9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7au, 0u, 0u, 0u, in_ebx, in_edi, 0u, in_esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), 0x7au, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
L_101ffbd9: ;
    xi_st32(self + (480), (uint32_t)(arg1));
    xi_st32(self + (484), (uint32_t)(arg2));
    xi_st16(self + (20), (uint16_t)(5u));
    xi_st32(self + (464), (uint32_t)(arg3));
    xi_st32(self + (468), (uint32_t)(arg4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385210u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10385210u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
}
