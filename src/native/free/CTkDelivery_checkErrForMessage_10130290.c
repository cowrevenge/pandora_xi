/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_checkErrForMessage_10130290.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uint32_t CTkDelivery_checkErrForMessage(uint32_t pnx_entry, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1013029au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1013029a;
    case 0x101302a6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_101302a6;
    case 0x101302b5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_101302b5;
    case 0x101302c2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_101302c2;
    case 0x101302cfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_101302cf;
    case 0x101302dcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_101302dc;
    case 0x101302e9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_101302e9;
    case 0x101302f6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_101302f6;
    default: break;
    }
E_10130290:
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) == 0u) goto L_101302f6;
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
E_1013029a:
    if (arg_0x4 + 0x47u > 0x46u) goto L_101302f6;
    eax = arg_0x4 + 0x47u;
E_101302a6:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101302fcu + xi_ld8(XI_PTR(unsigned char *, 0x10130314u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101302b5u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10130314u + eax)); goto L_101302b5;
    case 0x101302c2u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10130314u + eax)); goto L_101302c2;
    case 0x101302cfu: edx = xi_ld8(XI_PTR(unsigned char *, 0x10130314u + eax)); goto L_101302cf;
    case 0x101302dcu: edx = xi_ld8(XI_PTR(unsigned char *, 0x10130314u + eax)); goto L_101302dc;
    case 0x101302e9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10130314u + eax)); goto L_101302e9;
    case 0x101302f6u: goto L_101302f6;
    default: XI_TRAP(0x101302aeu, "switch");
    }
    return (uint32_t)(eax);
L_101302b5: ;
E_101302b5:
    arg_0x4 = (uint32_t)(0x86u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, pnx_esp, arg_0x4, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (5))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (6))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_101302c2: ;
E_101302c2:
    arg_0x4 = (uint32_t)(0x87u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, pnx_esp, arg_0x4, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (5))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (6))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_101302cf: ;
E_101302cf:
    arg_0x4 = (uint32_t)(0x88u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, pnx_esp, arg_0x4, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (5))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (6))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_101302dc: ;
E_101302dc:
    arg_0x4 = (uint32_t)(0x89u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, pnx_esp, arg_0x4, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (5))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (6))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_101302e9: ;
E_101302e9:
    arg_0x4 = (uint32_t)(0xb9u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, pnx_esp, arg_0x4, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (5))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (6))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_101302f6: ;
E_101302f6:
    return (uint32_t)(eax);
}
