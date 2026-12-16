/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100680d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_shared_step_100680d0.h"

uint32_t script_eval_logical_expression_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_df)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x400u);
    eax = 0u;
    ecx = 0x80u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg1;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_100680f6: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) - arg1), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != (uint8_t)eax)
    {
        ecx = ecx + 1u;
        ebx = (ebx & 0xffffff00u) | t1;
        goto L_100680f6;
    }
    ebx = (ebx & 0xffffff00u) | t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg1;
    ebp = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x400u);
L_10068106: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) > 0x2cu) goto L_10068158;
    edi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100681b4u + xi_ld8(XI_PTR(unsigned char *, 0x100681c8u + edi)) * 4u));
    switch (t2 - XI_RD)
    {
    case 0x1006811du: ebx = xi_ld8(XI_PTR(unsigned char *, 0x100681c8u + edi)); goto L_1006811d;
    case 0x1006812eu: ebx = xi_ld8(XI_PTR(unsigned char *, 0x100681c8u + edi)); goto L_1006812e;
    case 0x10068158u: ebx = xi_ld8(XI_PTR(unsigned char *, 0x100681c8u + edi)); goto L_10068158;
    case 0x10068198u: ebx = xi_ld8(XI_PTR(unsigned char *, 0x100681c8u + edi)); goto L_10068198;
    case 0x1006819eu: goto L_1006819e;
    default: XI_TRAP(0x10068116u, "switch");
    }
    return 0;
L_1006811d: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ecx));
    t5 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t5));
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)eax));
    ecx = ecx + 2u;
    edx = edx + 1u;
    ebx = (ebx & 0xffffff00u) | t5;
    ebp = ebp + 1u;
    esi = esi + 4u;
    goto L_10068106;
L_1006812e: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ecx));
    t3 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t3));
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) == 0x22u)
    {
        ecx = ecx + 1u;
        ebx = ((ebx | t3) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        edx = edx + 1u;
        ebp = ebp + 1u;
        esi = esi + 4u;
        goto L_10068153;
    }
    ecx = ecx + 1u;
    ebx = ((ebx | t3) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    edx = edx + 1u;
    ebp = ebp + 1u;
    esi = esi + 4u;
L_10068141: ;
    if ((uint8_t)ebx == (uint8_t)eax) goto L_10068106;
    t4 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t4));
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) != 0x22u)
    {
        ecx = ecx + 1u;
        ebx = ((ebx | t4) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        edx = edx + 1u;
        goto L_10068141;
    }
    ecx = ecx + 1u;
    ebx = ((ebx | t4) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    edx = edx + 1u;
L_10068153: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)eax));
    goto L_10068106;
L_10068158: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ecx));
    t6 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t6));
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0x2cu)
    {
        ecx = ecx + 1u;
        ebx = ((ebx | t6) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        ebp = ebp + 1u;
        esi = esi + 4u;
        goto L_1006818b;
    }
    ecx = ecx + 1u;
    ebx = ((ebx | t6) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    ebp = ebp + 1u;
    esi = esi + 4u;
L_1006816a: ;
    if ((uint8_t)ebx == 0x20u) goto L_1006818b;
    if ((uint8_t)ebx == 9u) goto L_1006818b;
    if ((uint8_t)ebx == 0xau) goto L_1006818b;
    if ((uint8_t)ebx == (uint8_t)eax) goto L_1006818b;
    t7 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t7));
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) != 0x2cu)
    {
        ecx = ecx + 1u;
        ebx = ((ebx | t7) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        edx = edx + 1u;
        goto L_1006816a;
    }
    ecx = ecx + 1u;
    ebx = ((ebx | t7) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    edx = edx + 1u;
L_1006818b: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)eax));
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == (uint8_t)eax)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        goto L_10068106;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
L_10068198: ;
    edx = edx + 1u;
    goto L_10068106;
L_1006819e: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)eax));
    xi_st32(self + (1536), (uint32_t)(ebp));
    return ebp;
    return eax;
}
