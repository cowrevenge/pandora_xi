/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"
#include "TextInputFiles_QueueFileNumKind2_101bf970.h"

void TextInputFiles_FileMngQueueFileNumKind2(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (arg_0x18 != 0u)
    {
        eax = arg_0x18;
    }
    else
    {
        eax = 0x101c4d50u;
    }
    t1 = xi_ld32(self + (4));
    arg_0x18 = (uint32_t)(eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    TextInputFiles_QueueFileNumKind2(XI_CAST(unsigned char *, t1), arg_0x10, arg_0x14, arg_0x18, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, eax, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_esi); return;
}
