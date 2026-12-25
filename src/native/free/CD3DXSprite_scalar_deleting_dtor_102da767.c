/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102da767.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSprite_scalar_deleting_dtor_102da767.h"
#include "CD3DXSprite_dtor_102e7958.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXSprite_scalar_deleting_dtor(unsigned char *self, uint32_t stack_arg, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/* push esi; mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));

    /* call 0x102e7958
     * Original stack at the call:
     *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)) after push esi
     *   call pushes return address, so callee sees esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
     * The callee has no stack arguments and ends with a bare ret, so the caller pops.
     * It is called with ecx = self (thiscall-style, caller pops).
     */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (CD3DXSprite_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* test byte ptr [esp + 8], 1
     * After the first call, esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), so [esp + 8] is the original stack argument.
     */
    if ((stack_arg & 1u) != 0u)
    {
        /* push esi; call 0x10311bf0; pop ecx
         * Original stack at the call:
         *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4)) before push esi
         *   push esi writes self at (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
         *   call pushes return address at (uint32_t)(pnx_sp0_src + (uint32_t)(-12))
         * The callee has one stack argument and ends with a bare ret, so the caller pops 4 bytes.
         */
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);

        /* pop ecx: ecx becomes self, but ecx is scratch and not compared. */
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    /* mov eax, esi; pop esi */
    *out_esi = saved_esi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
