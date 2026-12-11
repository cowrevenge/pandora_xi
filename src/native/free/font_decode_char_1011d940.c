/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_decode_char_1011d940.h"
#include "Sjis_ToJisIndex_1011c940.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t font_decode_char(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (char_is_double_byte_lead(arg1, 0u, ecx, edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 1u)
    {
        ecx = t2;
        edx = t3;
        goto L_1011d95b;
    }
    edx = t3;
    *out_edx = edx;
    return (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 0x20u;
L_1011d95b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = Sjis_ToJisIndex(0u, arg1, 0u, ecx, edx, &pnx_callee_edx);
    t5 = machine_edx;
    *out_edx = t5;
    return t4;
    return 0u;
}
