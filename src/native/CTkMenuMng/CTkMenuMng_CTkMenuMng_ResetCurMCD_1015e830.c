/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_SearchCurMCD_1015e7e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uint32_t CTkMenuMng_CTkMenuMng_ResetCurMCD(struct CTkMenuMng *self, uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
uint32_t r;

    /* 1015e835: call 0x1015e7e0
       ecx is still self from entry; one stack argument 0; callee returns bare ret. */
    r = CTkMenuMng_SearchCurMCD(XI_PTRP(unsigned char *, self), (pnx_esp - 0x8u));

    /* 1015e83d: call 0x1015db80
       ecx = (uint32_t)(uintptr_t)(self); stack arguments are eax from the first call and 0.
       Callee pops 8 bytes (two stack words). */
    *out_eax = (CTkMenuMng_fn_1015db80(XI_PTRP(struct CTkMenuMng *, self), r, 0u, 0u, &pnx_callee_edx), 0u);

    /* Original returns whatever eax is after FUN_1015db80. */
    return (*out_eax);
    return 0u;
}
