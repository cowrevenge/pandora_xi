/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023ec00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnHead_CIwHnHead_OnKeyDown_inner_step_1023ec00.h"

void CIwHnHead_CIwHnHead_OnKeyDown_inner_step(uint32_t param_1, uint32_t in_ecx, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    edx = 0u;
L_1023ec0d: ;
    esi = edx * 0x30u + param_1 + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u)) * 0x30u + 0x40u;
    edi = xi_ld32(XI_PTR(unsigned char *, 0x10669024u + edx * 4u)) + 0x18u;
    ecx = 0xcu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    t1 = edx + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669024u + edx * 4u)) + 0x48u), (uint32_t)(t1));
    if (!(xi_ld32(XI_PTR(unsigned char *, edx * 0x30u + param_1 + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u)) * 0x30u + 0x40u)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10669024u + edx * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x4cu), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669030u + edx * 4u)) + 0x18u), (uint32_t)(1u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10669024u + edx * 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x4cu), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10669030u + edx * 4u)) + 0x18u), (uint32_t)(0u));
    }
    if ((int32_t)(edx + 1u) < 3)
    {
        edx = edx + 1u;
        goto L_1023ec0d;
    }
    return;
}
