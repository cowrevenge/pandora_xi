/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a98b0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot187_100a98b0.h"
#include "XiControlActor_XiControlActor_start_magic_resource_read_100a98d0.h"

uintptr_t XiControlActor_XiControlActor_empty_vslot187(void *self, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    t1 = arg_0x4 + 0x19031u;
    arg_0x4 = t1;
    return ((XI_AT(0) XiControlActor_XiControlActor_start_magic_resource_read(self, arg_0x4, arg_0x8, arg_0xc, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot187(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiControlActor_XiControlActor_empty_vslot187((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
