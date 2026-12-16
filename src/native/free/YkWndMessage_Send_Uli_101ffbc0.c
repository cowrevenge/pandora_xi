/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ffbc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_Send_Uli_101ffbc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

void YkWndMessage_Send_Uli(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if ((XI_GLOBAL(uint32_t, 0x10663ac8u)) == 0u) goto L_101ffbd9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7au, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0x7au, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return;
L_101ffbd9: ;
    xi_st32(self + (480), (uint32_t)(arg1));
    xi_st32(self + (484), (uint32_t)(arg2));
    xi_st16(self + (20), (uint16_t)(5u));
    xi_st32(self + (464), (uint32_t)(arg3));
    xi_st32(self + (468), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385210u, 1u, 0u, in_ebx, 0x10621838u, in_edi, in_edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10385210u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
}
