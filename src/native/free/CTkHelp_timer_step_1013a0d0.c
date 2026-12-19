/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_timer_step_1013a0d0.h"
#include "CTkHelp_do_SetTextFwd_1013a1a0.h"
#include "TargetMenu_bit_math_routine_1013a160.h"

void CTkHelp_timer_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1013a0e2u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013a0e2;
    case 0x1013a0ebu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013a0eb;
    case 0x1013a0f0u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013a0f0;
    case 0x1013a0f8u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013a0f8;
    case 0x1013a0fdu: eax = in_eax; goto E_1013a0fd;
    default: break;
    }
E_1013a0d0:
    t1 = xi_ld32(self + (12));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st8(self + (24), (uint8_t)(1u));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_1013a0f0;
    }
E_1013a0e2:
    t2 = xi_ld32(self + (16)) - 1u;
    t3 = xi_ld32(self + (16));
    xi_st32(self + (16), (uint32_t)(t2));
    if (t3 != 1u) goto L_1013a0fd;
    eax = t2;
E_1013a0eb:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    TargetMenu_bit_math_routine(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_ebx, in_edx, eax, in_ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
L_1013a0f0: ;
E_1013a0f0:
    xi_st32(self + (12), (uint32_t)(eax - 1u));
    if (eax != 1u) goto L_1013a0fd;
    eax = eax - 1u;
E_1013a0f8:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkHelp_do_SetTextFwd((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
L_1013a0fd: ;
E_1013a0fd:
    return;
}
