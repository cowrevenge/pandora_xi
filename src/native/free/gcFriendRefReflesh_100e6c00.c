/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendRefReflesh_100e6c00.h"
#include "gcFriendRefSet_100e6b20.h"
#include "gcFriendSearch_100e7380.h"
#include "gcFriendSortFunc_100e6da0.h"

void gcFriendRefReflesh(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    /* the high half of the `mov ax, ...` this models is the pre-existing (*out_eax), which the mask below
       already preserves; the Ghidra `extraout_var` term this line used to carry was multiplied into bits
       the outer & 0xffffu discards, so it was dead AND it was never assigned (cl /W4 C4701). */
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (452)) == '\0') {
        uVar1 = gcFriendRefSet((*out_edx), (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ecx, out_edx);
      }
      else {
        uVar1 = gcFriendSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx);
      }
      *out_eax = gcFriendSortFunc(0x100e6ce0u, 0xffffffff, 0u, 0u, (pnx_sp0_src - 0x10u), 0x100e6ce0u, 0xffffffff, out_edx);
      *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | ((uint32_t)((uint32_t)(uVar1) & 0xffffu))); return;
/* COW_LIFTED END */
}
