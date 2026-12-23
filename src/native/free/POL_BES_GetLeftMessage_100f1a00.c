/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_BES_GetLeftMessage_100f1a00.h"
#include "XiErrDispose_100182e0.h"

uint32_t POL_BES_GetLeftMessage(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100f1a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1a2e;
    case 0x100f1a37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1a37;
    case 0x100f1a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1a3d;
    case 0x100f1a40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1a40;
    default: break;
    }
E_100f1a00:
    *out_eax = arg2;
    *out_ecx = arg1;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, 0x10311434u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg7), (uint32_t)(uintptr_t)(arg8));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100f1a2e:
    if ((int32_t)eax >= 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
E_100f1a37:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (XiErrDispose(esi, eax, 0u, 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_100f1a3d: ;
    }
E_100f1a40:
    *out_esi = in_esi;
    return esi;
    return eax;
}
