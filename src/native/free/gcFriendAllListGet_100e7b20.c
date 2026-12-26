/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendAllListGet_100e7b20.h"
#include "XiErrDispose_100182e0.h"

uint32_t gcFriendAllListGet(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x100e7b2cu: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7b2c;
    case 0x100e7b39u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7b39;
    case 0x100e7b49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7b49;
    case 0x100e7b52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7b52;
    case 0x100e7b5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7b5b;
    default: break;
    }
E_100e7b20:
    if ((int32_t)arg1 >= 200)
    {
E_100e7b39:
        *out_eax = arg1 - 0xc8u;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t4 = pnx_gcall_at(pnx_esp, 0x100f1780u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 - 0xc8u), (uint32_t)(uintptr_t)(arg2));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
E_100e7b2c:
        *out_eax = arg1;
        *out_ecx = arg2;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t1 = pnx_gcall_at(pnx_esp, 0x100f1770u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_100e7b49:
    if ((int32_t)eax >= 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
E_100e7b52:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (XiErrDispose(esi, 0u, 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_100e7b5b:
    *out_esi = in_esi;
    return esi;
    return eax;
}
