/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_wraps_send_0x118_unity_toggle_10095610.h"
#include "send_0x118_unity_toggle_100fd680.h"

void ZoneSetUp_wraps_send_0x118_unity_toggle(unsigned char *self, uint32_t ecx, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t r1 = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
/* Original stack after the two pushes:
       [esp]     = 0xb2
       [esp + 4] = ecx
       esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))
    */
    const unsigned char *ecx_slot = pnx_sp0 + (-4);
    /* Preserve the original stack layout for the first call. */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    xi_st32(pnx_sp0 + (0), (uint32_t)(0xB2u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));

    /* call 0x10193850
       Last pushed is 0xb2, so source-order arguments are (0xb2, ecx).
       The callee ends in a bare ret, so the caller pops the arguments.
    */
    r1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_gcall(0x10193850u, 0x0u, 0u, 0u, 0u, 2u, 0xB2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))));
    /* After the bare ret, esp is again (uint32_t)(uintptr_t)(pnx_sp0 + (-8)).
       mov byte ptr [esp + 4], al
       mov eax, dword ptr [esp + 4]
    */
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)(r1 & 0xFFu)));
    const uint32_t eax = xi_ld32(pnx_sp0 + (-4));

    /* push eax
       call 0x100fd680
       add esp, 0xc
       ret
    */
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    arg_0x8 = (uint32_t)(eax);

    send_0x118_unity_toggle(XI_CAST(unsigned char *, eax), eax, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);

    /* The original then adds esp, 0xc and returns.  The adapter restores esp. */
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
}
