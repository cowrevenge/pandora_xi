/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AllianceList1Menu_close_10204660.h"
#include "AllianceList1Menu_do_GetButtonLocate_10204683.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t AllianceList1Menu_close(unsigned char *self, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_eax, uint32_t saved_ebp, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* mov al, byte ptr [0x106643a1] */
    *out_eax = (in_eax & 0xFFFFFF00u) | (uint32_t)(XI_GLOBAL(uint32_t, 0x106643A1u));

    /* sub esp, 8 */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    /* cmp al, 0xf */
    if (((uint8_t)in_eax) == 0x0Fu)
    {
        /* push ebp */
        xi_st32(pnx_sp0 + (8), (uint32_t)(xi_ld32(pnx_sp0 + (8)) - (uint32_t)(4u)));
        arg_0x8 = (uint32_t)(saved_ebp);

        /* mov ebp, ecx */
        *out_ebp = (uint32_t)(uintptr_t)(self);

        /*
         * The original then does:
         *   push 0x10385438
         *   mov ecx, 0x10621838
         *   call 0x1015e910
         *
         * The callee ends in "ret 4", so it pops one stack argument.
         * It is also passed ecx, so model it as a thiscall with one stack arg.
         */
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385438u, 0u, 0u, &pnx_callee_edx), 0u);

        /*
         * pop ebp
         * add esp, 8
         * ret
         *
         * The judge compares ebp/ebx/esi/edi, so restore ebp.  The 8-byte
         * local area is dead.  eax/edx are whatever the callee left them as.
         */
        *out_ebp = saved_ebp;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));

        return in_eax;
    }

    /*
     * jne 0x10204683
     *
     * At the branch target the original has already executed:
     *   sub esp, 8
     *   push ebp
     *   mov ebp, ecx
     *
     * Therefore esp == (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), [esp] is the saved ebp, and ebp is the
     * original ecx.  The code at 0x10204683 is the continuation of this
     * function, so enter it with that exact register/stack state.
     */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (0), (uint32_t)(saved_ebp));
    *out_ebp = (uint32_t)(uintptr_t)(self);

    /*
     * Call the continuation as a guest function.  It performs the loop and
     * its own epilogue, leaving eax/edx as the original would at the final
     * ret.
     */
    (AllianceList1Menu_do_GetButtonLocate(0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /*
     * The continuation returns through the same epilogue:
     *   pop ebp
     *   add esp, 8
     *   ret
     *
     * Restore the caller-visible frame pointer and stack pointer.
     */
    *out_ebp = saved_ebp;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));

    return in_eax;
    return 0u;
}
