/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper_1002c640.h"
#include "KzObject_KzObject_play_motion_with_sound_1002a9f0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* 1002c640: call 0x1002b5a0
     *
     * The original call instruction has no stack arguments.  Use a caller-pops
     * call so the bare ret in the callee is matched.  Preserve ecx as the
     * incoming ecx in case the callee uses it as its first fastcall/this
     * argument.
     */
    *out_eax = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((*out_ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);

    /* 1002c645: mov ecx, dword ptr [eax] */
    const uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, *out_eax) + (0));

    /* 1002c647: test ecx, ecx
     * 1002c649: je 0x1002c658
     */
    if (ecx == 0u)
    {
        /* 1002c658: ret 0xc
         *
         * eax and edx are whatever the call to 0x1002b5a0 left in them.
         */
        return (*out_eax);
    }

    /* 1002c64b: mov eax, dword ptr [esp + 0xc]
     * 1002c64f: mov dword ptr [esp + 0xc], eax
     *
     * At this point esp is the original entry esp, so [esp + 0xc] is arg2.
     * The store writes the same value back; emulate the touch for fidelity.
     */
    const uint32_t eax = arg2;
    arg_0xc = (uint32_t)(eax);
    *out_eax = eax;

    /* 1002c653: jmp 0x1002a9f0
     *
     * Tail call.  The target is stdcall and pops 12 bytes.  It receives the
     * three original stack arguments.  Its final eax/edx become this
     * function's final eax/edx.
     */
    const uint32_t result = (KzObject_KzObject_play_motion_with_sound(XI_CAST(struct KzObject *, (*out_ecx)), arg0, arg1, arg2, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return result;
    return eax;
}
