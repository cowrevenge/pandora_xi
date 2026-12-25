/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afbc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserIsDelimiter_102afbc0.h"
#include "fn_103129b8_103129b8.h"

uint32_t sqParserIsDelimiter(uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x103bf638u)) != 1u) goto L_102afbe5;
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_103129b8(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0x103bf63cu, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), 0x103bf63cu, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_102afc16;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_102afbe5: ;
    if ((XI_GLOBAL(uint32_t, 0x109aebccu)) != (XI_GLOBAL(uint32_t, 0x109aebd0u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x109aebccu));
        goto L_102afc01;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109aebccu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return eax & 0xffffff00u;
L_102afc01: ;
    XI_GLOBAL(uint32_t, 0x109aebccu) = (uint32_t)(eax + 1u);
;
    t2 = 0x109aaac8u + eax * 0x80u + 0x80u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    eax = t2;
L_102afc16: ;
return (uint32_t)(uintptr_t)((uint8_t)((xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x3bu) - 1u));
    return eax;
}
