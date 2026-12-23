/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311cba.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_control87_10311cba_10311cba.h"

uint32_t free_control87_10311cba(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_fcw, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)in_fcw);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10311d30u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)in_fcw))));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (t2 & ~arg_0x8) | (arg1 & arg_0x8);
    t6 = arg_0x8;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = pnx_gcall_at(pnx_esp, 0x10311dc2u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_esi));
    arg_0x8 = (uint32_t)(t7);
    *out_fcw = arg_0x8;
    return t5;
    return 0u;
}
