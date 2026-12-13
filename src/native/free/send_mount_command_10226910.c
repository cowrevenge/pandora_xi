/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_mount_command_10226910.h"
#include "MenuPanels_singleton_wrapper_a_102265a0.h"
#include "fn_10312031_10312031.h"

void send_mount_command(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-128)));
    t1 = (MenuPanels_singleton_wrapper_a(arg1), 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0x10386268u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-120)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x10386268u, eax, eax, in_ebp, in_ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t3 = in_ecx;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-140)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0u);
    }
    return;
}
