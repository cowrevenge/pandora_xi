/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ThreadPool_CreateSuspendedThread_10039670.h"

void ThreadPool_CreateSuspendedThread(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10039694u: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10039694;
    case 0x1003969cu: in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003969c;
    default: break;
    }
E_10039670:
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329100u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu)));   /* kernel32.dll!CreateThread */
    xi_st32(self + (8), (uint32_t)(t1));
    if (t1 != 0u)
    {
E_10039694:
        xi_st8(self + (4), (uint8_t)(1u));
        xi_st8(self + (5), (uint8_t)(0u));
    }
E_1003969c:
    *out_esi = in_esi;
    return;
}
