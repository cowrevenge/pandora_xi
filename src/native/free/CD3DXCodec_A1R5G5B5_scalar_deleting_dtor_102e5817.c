/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5817.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_A1R5G5B5_scalar_deleting_dtor_102e5817.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_A1R5G5B5_scalar_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* 102e5817: push esi */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    /* 102e5818: mov esi, ecx */
    /* esi is represented by self; do not disturb in_esi until the original pop restores it. */

    /* 102e581a: call 0x102e5833 */
    /*
     * At this point ecx still contains self.  The callee is a thunk with no stack
     * arguments at the call site; use thiscall so ecx is the object/first argument.
     */
    (CD3DXCodec_dtor((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /*
     * The original leaves esp at (uint32_t)(pnx_sp0_src + (uint32_t)(-4)) after the call (the pushed esi is still
     * there).  cow_thiscall should return with the callee's stack cleanup done.
     */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    /* 102e581f: test byte ptr [esp + 8], 1 */
    /* 102e5824: je 0x102e582d */
    if ((flag & 1u) != 0u)
    {
        /* 102e5826: push esi */
        /* 102e5827: call 0x10311bf0 */
        /* 102e582c: pop ecx */
        /*
         * FUN_10311bf0 is cdecl with one stack argument: the saved esi/(uint32_t)(uintptr_t)(self).
         * cow_cdecl pushes the argument and performs the caller-side pop.
         */
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);

        /* Restore the caller stack position after the original pop ecx. */
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    }

    /* 102e582d: mov eax, esi */
    /* 102e582f: pop esi */
    *out_esi = saved_esi;

    /*
     * edx is whatever the last executed call left in it.  The helpers above have
     * already updated (*out_edx) accordingly.  If the branch was not taken, it is the
     * value left by the first call; if taken, by the second call.
     */
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
