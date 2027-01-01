/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChatLog_AddMessage7Code37B_wrapper_a_101d7bc0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_101d73a0.h"

void ChatLog_AddMessage7Code37B_wrapper_a(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((XI_GLOBAL(uint32_t, 0x10663444u)) == 0u) goto L_101d7c04;
    ecx = (XI_GLOBAL(uint32_t, 0x10663444u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 6u)) != 1u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 6u));
        goto L_101d7bf2;
    }
    t1 = (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)) & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)) == 0u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
    t3 = (t2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0xeu));
    t4 = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0xcu));
    ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(XI_CAST(unsigned char *, ecx), t1, t4, t3, t2, reg_edi, reg_edx, (pnx_sp0_src - 0x14u), &reg_ecx, &reg_edx);
    return;
L_101d7bf2: ;
    if ((uint8_t)edx == 0xf3u)
    {
        ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), 0x6du, (0x6du >> 8), (0x6du >> 16), &pnx_callee_eax, &reg_edx);
    }
L_101d7c04: ;
    return;
}
