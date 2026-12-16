/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_do_script_define_get_int_inner_step_10068200.h"

uint32_t script_do_script_do_script_define_get_int_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_df)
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

    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x400u);
    eax = 0u;
    ecx = 0x80u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edx = arg1;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10068226: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    xi_st8(XI_PTRP(unsigned char *, edx + (uint32_t)(uintptr_t)(self) - arg1), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != (uint8_t)eax)
    {
        edx = edx + 1u;
        ebx = (ebx & 0xffffff00u) | t1;
        goto L_10068226;
    }
    ebx = (ebx & 0xffffff00u) | t1;
    ecx = arg1;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebp = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x400u);
L_10068236: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) > 0x22u) goto L_1006827a;
    edi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100682ccu + xi_ld8(XI_PTR(unsigned char *, 0x100682dcu + edi)) * 4u));
    switch (t2 - XI_RD)
    {
    case 0x1006824du: ebx = xi_ld8(XI_PTR(unsigned char *, 0x100682dcu + edi)); goto L_1006824d;
    case 0x10068250u: ebx = xi_ld8(XI_PTR(unsigned char *, 0x100682dcu + edi)); goto L_10068250;
    case 0x1006827au: ebx = xi_ld8(XI_PTR(unsigned char *, 0x100682dcu + edi)); goto L_1006827a;
    case 0x100682b4u: goto L_100682b4;
    default: XI_TRAP(0x10068246u, "switch");
    }
    return 0;
L_1006824d: ;
    ecx = ecx + 1u;
    goto L_10068236;
L_10068250: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edx));
    t3 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t3));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) == 0x22u)
    {
        edx = edx + 1u;
        ebx = ((ebx | t3) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        ebp = ebp + 1u;
        esi = esi + 4u;
        goto L_10068275;
    }
    edx = edx + 1u;
    ebx = ((ebx | t3) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    ecx = ecx + 1u;
    ebp = ebp + 1u;
    esi = esi + 4u;
L_10068263: ;
    if ((uint8_t)ebx == (uint8_t)eax) goto L_10068236;
    t4 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t4));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0x22u)
    {
        edx = edx + 1u;
        ebx = ((ebx | t4) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        goto L_10068263;
    }
    edx = edx + 1u;
    ebx = ((ebx | t4) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    ecx = ecx + 1u;
L_10068275: ;
    xi_st8(XI_PTR(unsigned char *, edx) + (-1), (uint8_t)((uint8_t)eax));
    goto L_10068236;
L_1006827a: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edx));
    t5 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t5));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0x20u)
    {
        edx = edx + 1u;
        ebx = ((ebx | t5) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        ebp = ebp + 1u;
        esi = esi + 4u;
        goto L_100682a8;
    }
    edx = edx + 1u;
    ebx = ((ebx | t5) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    ebp = ebp + 1u;
    esi = esi + 4u;
L_1006828c: ;
    if ((uint8_t)ebx == 9u) goto L_100682a8;
    if ((uint8_t)ebx == 0xau) goto L_100682a8;
    if ((uint8_t)ebx == (uint8_t)eax) goto L_100682a8;
    t6 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t6));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0x20u)
    {
        edx = edx + 1u;
        ebx = ((ebx | t6) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        goto L_1006828c;
    }
    edx = edx + 1u;
    ebx = ((ebx | t6) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    ecx = ecx + 1u;
L_100682a8: ;
    xi_st8(XI_PTR(unsigned char *, edx) + (-1), (uint8_t)((uint8_t)eax));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == (uint8_t)eax)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    }
    else
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        ecx = ecx + 1u;
    }
    goto L_10068236;
L_100682b4: ;
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)eax));
    xi_st32(self + (1536), (uint32_t)(ebp));
    return ebp;
    return eax;
}
