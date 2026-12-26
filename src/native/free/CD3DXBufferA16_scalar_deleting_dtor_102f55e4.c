/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f55e4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBufferA16_scalar_deleting_dtor_102f55e4.h"
#include "CD3DXBufferA16_dtor_102f55c9.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBufferA16_scalar_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t entry_esi, uint32_t esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t result = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/* push esi / mov esi, ecx */
    *out_esi = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(entry_esi));

    /* call 0x102f55c9
     *
     * The call site passes no stack arguments.  ecx is the object pointer at
     * the call site, so use a thiscall-style helper.  The callee has no stack
     * arguments, so the pop convention is immaterial here.
     */
    (CD3DXBufferA16_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);

    /* test byte ptr [esp + 8], 1 / je
     *
     * At this point esp == (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), so [esp + 8] is the first stack argument.
     * The original only reads its low byte.
     */
    if ((flag & 1u) != 0u)
    {
        /* push esi / call 0x10311bf0 / pop ecx
         *
         * The callee is cdecl and takes one 4-byte stack argument: esi, which
         * is the object pointer.  cow_cdecl emulates the push/call/pop-args.
         * The original then pops the argument into ecx.
         */
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    /* mov eax, esi */
    result = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    /* pop esi */
    *out_esi = entry_esi;

    /* ret 4: esp += 8 from the post-push-esi state, i.e. (uint32_t)(pnx_sp0_src + (uint32_t)(8)).
     * The adapter restores esp and rt_return pops the argument.
     */
    pnx_esp = pnx_sp0_src - 0x0u;

    /* edx is compared.  Leave whatever the last executed call left in it.
     * If no second call was taken, this is the value left by FUN_102f55c9.
     */
    return result;
    return 0u;
}
