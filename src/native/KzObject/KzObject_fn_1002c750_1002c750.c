/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002c750_1002c750.h"
#include "KzObject_KzObject_set_parts_flag_off_1002b470.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t KzObject_fn_1002c750(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;

    /* 1002c750: call 0x1002b5a0
     * The original call leaves ecx unchanged, so pass the incoming ecx as self.
     * The callee ends in a bare ret, so the caller pops (thiscall_cdecl).
     */
    eax = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((*out_ecx), &pnx_callee_eax), pnx_callee_eax);

    /* 1002c755: mov ecx, dword ptr [eax] */
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));

    /* 1002c757: test ecx, ecx
     * 1002c759: jne 0x1002c760
     */
    if (ecx != 0u)
    {
        /* 1002c760: jmp 0x1002b470
         * Tail call.  The target ends in ret 4, so it pops the one argument word
         * that this function's caller placed on the stack.  It also sees ecx
         * set to [eax], as the original does before the jmp.
         */
        *out_ecx = ecx;
        return KzObject_KzObject_set_parts_flag_off(XI_CAST(struct KzObject *, (*out_ecx)), arg_0x4, 0u, (pnx_esp - 0x8u), &pnx_callee_edx);
    }

    /* 1002c75b: xor al, al */
    eax = eax & 0xFFFFFF00u;

    /* 1002c75d: ret 4 */
    return eax;
    return eax;
}
