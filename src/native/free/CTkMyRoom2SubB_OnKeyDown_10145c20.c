/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom2SubB_OnKeyDown_10145c20.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "send_mailbox_command_10145bc0.h"
#include "send_sendpost_command_10145bf0.h"

void CTkMyRoom2SubB_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10145c2bu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_10145c2b;
    case 0x10145c44u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_10145c44;
    case 0x10145c4au: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_10145c4a;
    case 0x10145c52u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_10145c52;
    case 0x10145c55u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_10145c55;
    case 0x10145c5au: eax = machine_eax; edx = machine_edx; goto E_10145c5a;
    case 0x10145c5du: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_10145c5d;
    case 0x10145c62u: eax = machine_eax; edx = machine_edx; goto E_10145c62;
    default: break;
    }
E_10145c20:
    if (arg_0x4 != 6u)
    {
        eax = (in_eax & 0xffff0000u) | arg_0x4;
        goto L_10145c44;
    }
E_10145c2b:
    t1 = xi_ld32(self + (8));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t1, in_edx, in_edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
L_10145c44: ;
E_10145c44:
    if ((uint16_t)eax != 5u)
    {
        edx = in_edx;
        goto L_10145c62;
    }
E_10145c4a:
    if ((uint32_t)(int16_t)arg_0x8 == 1u)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
        goto L_10145c5d;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 1u;
E_10145c52:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_10145c62;
    }
    eax = eax - 1u;
E_10145c55:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t2 = (uint32_t)(uintptr_t)((send_sendpost_command((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_10145c5a:
    *out_edx = edx;
    return;
L_10145c5d: ;
E_10145c5d:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t4 = (uint32_t)(uintptr_t)((send_mailbox_command((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t5 = machine_edx;
    eax = t4;
    edx = t5;
L_10145c62: ;
E_10145c62:
    *out_edx = edx;
    return;
}
