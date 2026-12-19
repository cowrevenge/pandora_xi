/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_bit_math_small_1010a530.h"
#include "FDtHist_HasDefaultNode_1010f210.h"

uint32_t FDtBrowser_bit_math_small(unsigned char *self, uint32_t eax_in, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_ecx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t loaded = xi_ld32(self + (2288));

    if (loaded == 0u)
    {
        /* xor al, al: only the low byte of eax is cleared; edx is untouched. */
        return eax_in & 0xFFFFFF00u;
    }

    /*
     * Tail jmp to 0x1010f210.
     * At the target entry, ecx holds the loaded pointer.
     * The target ends in a bare ret, so the caller pops its arguments.
     */
    *out_ecx = loaded;
    const uint32_t result = FDtHist_HasDefaultNode(XI_CAST(unsigned char *, in_ecx));

    /*
     * The tail call leaves eax/edx exactly as the target left them.
     * cow_cdecl is expected to update (*out_edx) during the simulated call.
     */
    return result;
    return 0u;
}
