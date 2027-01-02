/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4820 */
#define XI_TYPED
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"
#include "TextInputFiles_QueueFileNumKind2_101bf970.h"

uintptr_t TextInputFiles_FileMngQueueFileNumKind2(struct o_1015bc40_v133 *self, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101c4570_v0 *t1;
    if (arg_0x18 != 0)
    {
        eax = arg_0x18;
    }
    else
    {
        eax = (uintptr_t)c_101c4d50;
    }
    t1 = self->f_4;
    arg_0x18 = eax;
    return (XI_AT(0) TextInputFiles_QueueFileNumKind2((struct o_101beba0_0 *)t1, arg_0x10, arg_0x14, arg_0x18, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngQueueFileNumKind2(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a2) TextInputFiles_FileMngQueueFileNumKind2((struct o_1015bc40_v133 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8))))
