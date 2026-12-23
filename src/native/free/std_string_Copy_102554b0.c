/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102554b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_Copy_102554b0.h"
#include "std_string_allocate_10255820.h"

void std_string_Copy(unsigned char *self, uint32_t param, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t esi = param;
    uint32_t v = esi | 0x1Fu;

    /* cmp esi, -3 / jbe: unsigned compare against 0xfffffffd */
    if (v > 0xFFFFFFFDu)
        v = param;

    /*
     * The original function has a SEH prologue and saves ebx/esi/edi below ebp.
     * The tail jump enters a shared epilogue that restores those saved values.
     * Recreate enough of the frame for that epilogue to observe the same stack.
     */
    const unsigned char *ebp = pnx_sp0 + (-4);
    const unsigned char *frame = pnx_sp0 - (44);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));                 /* [ebp-4] */
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(frame));              /* [ebp-0x10], esp after saved-reg pushes */
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));               /* [ebp-0x14] */
    xi_st32(pnx_sp0 + (-28), (uint32_t)(v));                  /* [ebp-0x18] */

    /* Values pushed by the original prologue, in decreasing address order. */
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));           /* saved edi */
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));           /* saved esi */
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));           /* saved ebx */
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));               /* [ebp-0x1c], filled after the helper call */
    xi_st32(pnx_sp0 + (-28), (uint32_t)(v));                /* [ebp-0x18] */
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));             /* [ebp-0x14] */
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(frame));            /* [ebp-0x10] */
    xi_st32(XI_PTRP(unsigned char *, frame) + (28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0)))); /* saved fs:[0] */
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10327540u)); /* SEH handler */
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xFFFFFFFFu));      /* SEH marker */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));           /* saved ebp */

    /*
     * call 0x10255820
     * Arguments are pushed 0 then (esi+2); thiscall passes ecx=self.
     * The callee is stdcall/thiscall and pops 8 bytes.
     */
    (std_string_allocate((uint32_t)(uintptr_t)(self), (pnx_esp - 0xcu)), 0u);

    /* mov dword ptr [ebp - 0x1c], eax */
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_eax));

    /*
     * jmp 0x1025552b
     *
     * The epilogue is reached with the original callee-saved registers still on
     * the stack and restores them before its ret 4.  Set the guest state to the
     * state observed immediately before the original tail jump, call the target,
     * then force the restored callee-saved registers to the values the original
     * epilogue will leave in them.
     */
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_esi = v;
    *out_ebp = (uint32_t)(uintptr_t)(ebp);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);

    pnx_gcall_at(pnx_esp, 0x1025552bu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));

    /* Shared epilogue restores the registers saved by this function's prologue. */
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
}
