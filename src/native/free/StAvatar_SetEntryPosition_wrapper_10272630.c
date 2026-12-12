/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetEntryPosition_wrapper_10272630.h"

uint32_t StAvatar_SetEntryPosition_wrapper(uint32_t sp0, uint32_t param, uint32_t eax, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
/* Original prologue:
         push esi
         push edi
     These saved values are below the returned esp and are not observable after return,
     but write them because the original touches this stack space. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(saved_edi));

    /* mov edi, dword ptr [esp + 0xc]  -> edi = stack argument
       xor esi, esi                    -> esi = 0 */
    *out_edi = param;
    *out_esi = 0u;

    do
    {
        /* At each loop iteration the original has esp = (uint32_t)(uintptr_t)(pnx_sp0 + (-8)) before pushing
           the two call arguments. cow_cdecl will push the arguments and return
           address itself, then pop the two argument bytes after the call. */
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

        /* Original stack before the call:
             push edi   ; second argument
             push esi   ; first argument
             call 0x102725c0
           Therefore the call is FUN_102725c0(esi, edi). */
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102725c0u)(in_esi, in_edi);

        /* inc esi */
        *out_esi = in_esi + 1u;
    } while ((int32_t)in_esi < (int32_t)5); /* cmp esi, 5 / jl */

    /* Original epilogue:
         pop edi
         pop esi
       Restore the caller-saved registers exactly as the pops would. */
    *out_edi = saved_edi;
    *out_esi = saved_esi;

    /* eax and edx are whatever the last callee call left in them. */
    return in_eax;
    return 0u;
}
