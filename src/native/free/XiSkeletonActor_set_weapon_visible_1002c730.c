/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_set_weapon_visible_1002c730.h"
#include "KzObject_fn_1002b430_1002b430.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_set_weapon_visible(uint32_t edx, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx = in_ecx;
    /* 1002c730: call 0x1002b5a0 */
    const uint32_t eax = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(ecx, &pnx_callee_eax), 0u);

    /* 1002c735: mov ecx, dword ptr [eax] */
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));

    /* 1002c737: test ecx, ecx / 1002c739: je 0x1002c748 */
    if (ecx == 0u)
    {
        /* 1002c748: ret 0xc */
        *out_edx = (*out_edx); /* leave edx exactly as left by FUN_1002b5a0 */
        return eax;
    }

    /* 1002c73b: mov edx, dword ptr [esp + 8] */
    const uint32_t arg0 = arg_0x4;
    const uint32_t arg1 = arg_0x8;
    const uint32_t arg2 = arg_0xc;

    /* 1002c73f: mov dword ptr [esp + 8], edx */
    arg_0x8 = (uint32_t)(arg1);

    /* Preserve the register state that the original tail jump would have had. */
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = arg1;

    /* 1002c743: jmp 0x1002b430  (tail call, stdcall ret 12) */
    const uint32_t result = (KzObject_fn_1002b430(XI_CAST(struct KzObject *, (*out_ecx)), arg0, arg1, arg2, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* The target's ret 12 returns to our caller; expose its final edx. */
    *out_edx = (*out_edx);
    return result;
    return eax;
}
