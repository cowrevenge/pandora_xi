/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_logic_small_101b7240.h"
#include "FsPhraseConstructor_FsPhraseConstructor_build_phrase_text_101ac8a0.h"

uint32_t FsTextInput_logic_small(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* The original loads these two stack slots into eax/edx and writes them back unchanged.
       Keep the writes and the register values because the tail-called function observes them. */
    *out_eax = arg_0x10;
    *out_edx = arg_0xc;
    arg_0x10 = (uint32_t)((*out_eax));
    arg_0xc = (uint32_t)((*out_edx));

    /* add ecx, 0x7e30 */
    const uint32_t self = (*out_ecx) + 0x7e30u;

    /* Tail call to 0x101ac8a0.  It is a thiscall/stdcall-style callee that pops 16 bytes. */
    uint32_t result = FsPhraseConstructor_FsPhraseConstructor_build_phrase_text(XI_CAST(struct FsPhraseConstructor *, self), arg0, arg1, arg2, arg3, (*out_eax), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));

    /* Preserve the callee's final eax/edx for the caller. */
    *out_edx = (*out_edx);
    return result;
    return 0u;
}
