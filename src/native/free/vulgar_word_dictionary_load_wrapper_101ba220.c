/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vulgar_word_dictionary_load_wrapper_101ba220.h"
#include "vulgar_word_dictionary_load_101ba480.h"

uint32_t vulgar_word_dictionary_load_wrapper(uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10662DB8u));

    if (self == 0u)
    {
        return 0xFFFFFFFFu;
    }

    return vulgar_word_dictionary_load(0u, XI_CAST(unsigned char *, self), in_df, in_edi, in_edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}
