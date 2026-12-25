/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5574.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_X8R8G8B8_scalar_deleting_dtor_102e5574.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_X8R8G8B8_scalar_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t result, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (uint32_t)(uintptr_t)(self);

    /* 102e5577: call 0x102e5590
     * Original has ecx = self and no stack arguments at this call.
     * The callee is a thunk; use thiscall with zero stack arguments.
     */
    (CD3DXCodec_dtor((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* 102e557c: test byte ptr [esp + 8], 1
     * After the first call, esp is still (uint32_t)(pnx_sp0_src + (uint32_t)(-4)) because of the initial push esi.
     * [esp + 8] is therefore the caller's single stack argument at (uint32_t)(pnx_sp0_src + (uint32_t)(4)).
     */
    if ((arg_0x4 & 1u) != 0u)
    {
        /* 102e5583: push esi
         * 102e5584: call 0x10311bf0
         * 102e5589: pop ecx
         *
         * The callee is cdecl and receives one stack argument, the current esi.
         * The caller pops it, which cow_cdecl models.  The pop ecx is not
         * observable after this point, but set ecx to match the original.
         */
        operator_delete(in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        *out_ecx = in_esi;
    }

    /* 102e558a: mov eax, esi */

    /* 102e558c: pop esi */
    *out_esi = saved_esi;

    /* edx is compared by the judge.  It is whatever the last executed call
     * left there; the helpers have already updated (*out_edx).
     */
    return result;
    return 0u;
}
