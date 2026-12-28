/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_checkErrOnGet_1014d930.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uint32_t CTkPost_checkErrOnGet(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    if (arg_0x4 == 0xffffffb9u)
    {
        eax = arg_0x4;
        goto L_1014d955;
    }
    eax = arg_0x4;
    if (eax != 0xffffffbau) goto L_1014d96c;
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) == 0u) goto L_1014d96c;
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    arg_0x4 = (uint32_t)(0x89u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, pnx_esp, arg_0x4, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (5))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (6))), &pnx_callee_eax, &pnx_callee_edx));
    return 0u;
L_1014d955: ;
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) == 0u) goto L_1014d96c;
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    arg_0x4 = (uint32_t)(0x88u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, pnx_esp, arg_0x4, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (5))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (6))), &pnx_callee_eax, &pnx_callee_edx));
    return 0u;
L_1014d96c: ;
    return (uint32_t)(eax);
}
