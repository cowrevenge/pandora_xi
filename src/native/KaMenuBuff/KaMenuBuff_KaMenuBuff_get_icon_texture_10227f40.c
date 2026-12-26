/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_KaMenuBuff_get_icon_texture_10227f40.h"
#include "KaMenuBuff_do_file_request_list_cancel_and_free_10227280.h"
#include "KaMenuBuff_dtor_10227f10.h"

void KaMenuBuff_KaMenuBuff_get_icon_texture(struct KaMenuBuff *self, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/*
     * The original does:
     *   push esi
     *   mov  esi, ecx
     *   call 0x10227f10
     *   mov  al, byte ptr [esi + 0x65]
     *   pop  esi
     *
     * esi is only scratch here and is restored by the pop before any externally
     * observable state is used.  The first call is made with ecx still equal to
     * the incoming self pointer.
     */
    (KaMenuBuff_dtor((uint32_t)(uintptr_t)(self), 0u, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi), 0u);

    const uint32_t b = (self->field_0x65);

    /*
     * cmp al, 2 / jae: unsigned compare of the low byte only.
     * The original then does and eax, 0xff, so the table index is the zero-extended
     * byte value.
     */
    if (b < 2u)
    {
        /*
         * mov ecx, dword ptr [0x106671b4]
         *
         * This changes ecx before the second call.  The second call is a stdcall
         * taking one stack argument, so ecx is not an argument to it, but the
         * original leaves that value in ecx across the call boundary.  Preserve it
         * in the guest register file.
         */
        *out_ecx = (XI_GLOBAL(uint32_t, 0x106671b4u));

        const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, 0x1033c204u + b * 4u));

        /*
         * push eax
         * call 0x10227280
         *
         * The callee ends in ret 4, so it pops its own one stack argument.
         */
        (KaMenuBuff_do_file_request_list_cancel_and_free(XI_CAST(unsigned char *, (*out_ecx)), arg, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), pnx_callee_eax);
    }
}
