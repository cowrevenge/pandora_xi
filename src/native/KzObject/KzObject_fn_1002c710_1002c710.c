/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002c710_1002c710.h"
#include "KzObject_KzObject_set_parts_flag_on_1002b3f0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t KzObject_fn_1002c710(uint32_t ecx_in, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t p;
    uint32_t ecx;
    uint32_t arg0;
    uint32_t result;

    /*
     * 1002c710: call 0x1002b5a0
     *
     * The decompiler models this as __fastcall with one register argument.
     * The instruction stream has no pushes, so the argument is ecx.  The
     * callee ends in a bare ret, so the caller pops any stack arguments
     * (none here).  Use cow_thiscall_cdecl to set ecx while preserving the
     * caller-pops convention.
     */
    p = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(ecx_in, &pnx_callee_eax), pnx_callee_eax);

    /* 1002c715: mov ecx, dword ptr [eax] */
    ecx = xi_ld32(XI_PTR(unsigned char *, p) + (0));

    /* 1002c717: test ecx, ecx */
    /* 1002c719: jne 0x1002c720 */
    if (ecx == 0)
    {
        /*
         * 1002c71b: xor eax, eax
         * 1002c71d: ret 4
         *
         * edx is whatever FUN_1002b5a0 left in it.  cow_thiscall_cdecl has
         * already updated (*out_edx) to the callee's final edx.
         */
        return 0;
    }

    /*
     * 1002c720: jmp 0x1002b3f0
     *
     * Tail call.  At this point ecx contains the value loaded from [eax].
     * FUN_1002b3f0 is modeled as taking a register/this argument and one
     * stack argument, and it ends in ret 4.  Pass the original stack argument
     * through unchanged and set ecx to the value the original jump would have
     * had in ecx.
     */
    arg0 = arg_0x4;
    result = KzObject_KzObject_set_parts_flag_on(XI_CAST(struct KzObject *, ecx), arg0, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));

    /*
     * The tail callee's ret 4 has already updated (*out_edx) to the value left by
     * FUN_1002b3f0.  Return its eax result; the adapter will pop 4 bytes,
     * matching the original tail callee's ret 4.
     */
    return result;
    return 0u;
}
