/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a97d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_empty_vslot180_100a97d0.h"
#include "XiControlActor_XiControlActor_start_magic_resource_read_100a98d0.h"

void XiControlActor_XiControlActor_empty_vslot180(uint32_t pnx_entry, struct XiControlActor *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x100a97d9u: eax = in_eax; self = XI_CAST(struct XiControlActor *, in_ecx); in_edx = machine_edx; goto E_100a97d9;
    case 0x100a97deu: eax = in_eax; self = XI_CAST(struct XiControlActor *, in_ecx); in_edx = machine_edx; goto E_100a97de;
    default: break;
    }
E_100a97d0:
    if (arg_0x4 < 0x64u)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
E_100a97d9:
        eax = eax + 0xc975u;
    }
E_100a97de:
    arg_0x4 = (uint32_t)(eax + 0x1330u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    XiControlActor_XiControlActor_start_magic_resource_read(XI_PTRP(struct XiControlActor *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, arg_0xc, eax + 0x1330u, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx); return;
}
