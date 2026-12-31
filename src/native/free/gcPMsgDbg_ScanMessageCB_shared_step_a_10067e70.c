/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_ScanMessageCB_shared_step_a_10067e70.h"

uint32_t gcPMsgDbg_ScanMessageCB_shared_step_a(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax = 0u;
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
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(uintptr_t)(self));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x400u);
    eax = 0u;
    ecx = 0x80u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(pnx_sp0 + (-1024), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 == 0u)
    {
        edx = (in_edx & 0xffffff00u) | t1;
        goto L_10067ef5;
    }
    eax = arg1;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
L_10067ea6: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 0x21u > 0x1du)
    {
        edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_10067eea;
    }
    esi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 0x21u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10067fdcu + xi_ld8(XI_PTR(unsigned char *, 0x10067fe8u + esi)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x10067fe8u + esi));
    switch (t2 - XI_RD)
    {
    case 0x10067ec0u: goto L_10067ec0;
    case 0x10067edbu: goto L_10067edb;
    case 0x10067eeau: goto L_10067eea;
    default: XI_TRAP(0x067eb9u, "switch");
    }
    return (uint32_t)(eax);
L_10067ec0: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0x3du)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        goto L_10067ed2;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)edx == 0x3eu) goto L_10067ed2;
    if ((uint8_t)edx != 0x3cu) goto L_10067eea;
L_10067ed2: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t3));
    eax = eax + 1u;
    ecx = ecx + 1u;
    edx = (edx & 0xffffff00u) | t3;
L_10067ee6: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(0x20u));
    ecx = ecx + 1u;
L_10067eea: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        goto L_10067ea6;
    }
    edx = (edx & 0xffffff00u) | t4;
L_10067ef5: ;
    xi_st8(pnx_sp0 + (-1029), (uint8_t)(0u));
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x400u);
L_10067f03: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) > 0x2cu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_10067f63;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    ebp = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    switch (ebp)
    {
    case 0: case 10: goto L_10067fa9;
    case 9: case 32: goto L_10067f33;
    case 34: ebx = 2u; goto L_10067f36;
    case 44: goto L_10067f1c;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 33: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: goto L_10067f63;
    default: XI_TRAP(0x067f15u, "switch");
    }
    return (uint32_t)(eax);
L_10067edb: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0x3du) goto L_10067eea;
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(0x3du));
    eax = eax + 1u;
    ecx = ecx + 1u;
    goto L_10067ee6;
L_10067f1c: ;
    if (xi_ld8(pnx_sp0 + (-1029)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-1029));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-1029));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x10354018u));
        eax = eax + 1u;
        edi = edi + 4u;
    }
    xi_st8(pnx_sp0 + (-1029), (uint8_t)(1u));
L_10067f33: ;
    esi = esi + 1u;
    goto L_10067f03;
L_10067f36: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ecx));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t6));
    xi_st8(pnx_sp0 + (-1029), (uint8_t)(0u));
    if ((uint8_t)t6 == 0x22u)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t6;
        ebx = ebx & 0xffffff00u;
        esi = esi + 1u;
        edi = edi + 4u;
        goto L_10067f5e;
    }
    eax = eax + 1u;
    ecx = ecx + 1u;
    edx = (edx & 0xffffff00u) | t6;
    ebx = ebx & 0xffffff00u;
    esi = esi + 1u;
    edi = edi + 4u;
L_10067f4e: ;
    if ((uint8_t)edx == (uint8_t)ebx) goto L_10067f03;
    t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0x22u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t7;
        esi = esi + 1u;
        goto L_10067f4e;
    }
    ecx = ecx + 1u;
    edx = (edx & 0xffffff00u) | t7;
    esi = esi + 1u;
L_10067f5e: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)ebx));
    goto L_10067f03;
L_10067f63: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ecx));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)edx));
    xi_st8(pnx_sp0 + (-1029), (uint8_t)(0u));
    if ((uint8_t)edx == 0x2cu)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        edi = edi + 4u;
        goto L_10067f95;
    }
    eax = eax + 1u;
    ecx = ecx + 1u;
    edi = edi + 4u;
L_10067f76: ;
    if ((uint8_t)edx == 0x20u) goto L_10067f95;
    if ((uint8_t)edx == 9u) goto L_10067f95;
    if ((uint8_t)edx == 0xau) goto L_10067f95;
    if ((uint8_t)edx == 0u) goto L_10067f95;
    t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0x2cu)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t8;
        esi = esi + 1u;
        goto L_10067f76;
    }
    ecx = ecx + 1u;
    edx = (edx & 0xffffff00u) | t8;
    esi = esi + 1u;
L_10067f95: ;
    t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)(0u));
    if ((uint8_t)t9 == 0u)
    {
        edx = (edx & 0xffffff00u) | t9;
    }
    else
    {
        edx = (edx & 0xffffff00u) | t9;
        esi = esi + 1u;
    }
    goto L_10067f03;
L_10067fa9: ;
    if (xi_ld8(pnx_sp0 + (-1029)) != 0u)
    {
        xi_st32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x400u), (uint32_t)(0x10354018u));
        eax = eax + 1u;
    }
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    xi_st32(self + (1536), (uint32_t)(eax));
    return (uint32_t)(eax);
}
