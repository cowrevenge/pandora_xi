/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX_10260ca0.h"
#include "CRendererInputPin_inner_add_ref_1025fcb0.h"

void CBaseInputPin_QueryInterface_W3AGJABU_GUIDPAPAX(uint32_t eax, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    /* 0x10260ca0: sub dword ptr [esp + 4], 0x8c
       This entry is an ADJUSTOR thunk - the second base of a multiply-inherited object - so the
       `this` our caller left in its own argument word has to walk 8c bytes back before the tail
       sees it.  The tail reads that same slot straight back out (0x1025fcb0: `mov eax,[esp+4]`), so
       the store is part of the calling convention and not a scratch value: leave it out and the
       callee works on an object 8c bytes off, which is the `store=missing` this row used to
       fail on.  The flags are set because the original sets them; nothing downstream reads them. */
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
    /* 0x10260ca8: jmp 0x1025fcb0 - a tail jump: no address pushed, no epilogue.  The target's own
       `ret` pops OUR CALLER's slot out, and our unit is entered the same way the original is. */
    (CRendererInputPin_inner_add_ref(in_ecx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4)))), 0u); return;
    return;
      return;
/* COW_LIFTED END */
}
