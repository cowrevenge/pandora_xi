/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_Release_WIMAGKXZ_10260c90.h"
#include "CRendererInputPin_inner_query_interface_1025fc70.h"

void CBaseInputPin_Release_WIMAGKXZ(uint32_t eax, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    /* 0x10260c90: sub dword ptr [esp + 4], 0x8c
       This entry is an ADJUSTOR thunk - the second base of a multiply-inherited object - so the
       `this` our caller left in its own argument word has to walk 0x8c bytes back before the
       target sees it. The target reads that same slot (0x1025fc70: `mov eax,[esp+4]`), so the store is
       part of the calling convention, not a scratch value: leave it out and the callee works on an
       object 0x8c bytes off, which is the `store=missing` this row used to fail on. */
    {
        uint32_t A = (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)));
        uint32_t a = xi_ld32(XI_PTR(unsigned char *, A) + (0)), b = (uint32_t)0x8Cu, r = (uint32_t)(a - b);
        *out_cf = (uint32_t)a < (uint32_t)b;
        *out_of = ((((a) ^ (b)) & ((a) ^ (r))) >> 31) & 1u;
        *out_af = (((a) ^ (b) ^ (r)) >> 4) & 1u;
        *out_zf = (uint32_t)r == 0;
        *out_sf = ((r) >> 31) & 1u;
        *out_pf = PARITY(r);
        xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(r));
    }
    /* 0x10260c98: jmp 0x1025fc70 - a tail jump, so there is no address to push and no epilogue:
       the target's own `ret` pops OUR CALLER's slot out. */
    (CRendererInputPin_inner_query_interface(in_ecx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4)))), 0u); return;
    return;
      return;
/* COW_LIFTED END */
}
