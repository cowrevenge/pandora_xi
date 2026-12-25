/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_SetAttack_100cf200.h"
#include "KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack_1002ac50.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_SetAttack(struct XiSkeletonActor *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* add ecx, 0x674 */
    const uint32_t adjusted_self = (uint32_t)(uintptr_t)(self) + 0x674u;

    /* call 0x1002b5a0; bare ret, so caller pops. It is entered with ecx = adjusted_self. */
    *out_eax = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(adjusted_self, (uint32_t *)(uintptr_t)(out_eax)), 0u);

    /* mov ecx, dword ptr [eax] */
    const uint32_t loaded_ecx = xi_ld32(XI_PTR(unsigned char *, *out_eax) + (0));

    /* test ecx, ecx; je skip */
    if (loaded_ecx != 0)
    {
        /* mov eax, dword ptr [esp + 4]
           At this point esp is the original function esp, because FUN_1002b5a0
           returned with a bare ret and no stack arguments were consumed.
        */
        const uint32_t arg1 = arg_0x4;

        /*
           Original pushes:
               push 0
               push eax
           so the last-pushed value (arg1) is the first argument, and 0 is second.

           ecx has been set by the preceding mov ecx, [eax], and the callee
           ends in ret 8, so it pops two stack argument words. Use thiscall
           with ecx = loaded_ecx and two stack args.
        */
        *out_eax = (KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack(loaded_ecx, arg1, 0u, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }

    /*
       The only compared registers are eax and edx.
       eax is whatever the last executed call left there.
       edx is not written by this function's own instructions, so leave the
       value left by the executed call path exactly as the helpers stored it.
    */
    return (*out_eax);
    return 0u;
}
