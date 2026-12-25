/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseFloat_102afce0.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqParserReadNumber_102afe00.h"

uint32_t sqmdParseFloat(uint32_t param, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *local = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)((*out_ecx)));

    /* lea eax, [esp] ; push eax ; call FUN_102afbc0 */
    *out_eax = (uint32_t)(uintptr_t)(local);
    uint32_t r1 = sqParserIsDelimiter((uint32_t)(uintptr_t)(local), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));

    /* test al, al ; je fail */
    if ((uint8_t)r1 == 0u)
    {
        /* xor al, al */
        return r1 & 0xFFFFFF00u;
    }

    /*
       mov ecx, [esp + 8]   ; stack argument
       mov edx, [esp]       ; value stored in the local buffer
       push ecx
       push edx
       call FUN_102afe00
    */
    const uint32_t local_value = xi_ld32(pnx_sp0 + (-4));

    *out_eax = r1;
    *out_ecx = param;
    *out_edx = local_value;

    uint32_t r2 = sqParserReadNumber(XI_CAST(unsigned char *, (*out_ecx)), local_value, param, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);

    /* test al, al ; je fail */
    if ((uint8_t)r2 == 0u)
    {
        /* xor al, al */
        return r2 & 0xFFFFFF00u;
    }

    /* or al, 0xff */
    return (r2 & 0xFFFFFF00u) | 0xFFu;
    return 0u;
}
