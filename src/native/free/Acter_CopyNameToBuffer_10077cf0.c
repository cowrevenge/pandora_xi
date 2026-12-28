/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_CopyNameToBuffer_10077cf0.h"
#include "Acter_ClearCurrentName_10077d70.h"

uint32_t Acter_CopyNameToBuffer(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_10077d38;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    XI_GLOBAL(uint32_t, 0x1047d49cu) = (uint32_t)(t1);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x1047d4a0u) = (uint32_t)(t2);
;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
        ecx = t1;
        edx = t2;
        goto L_10077d39;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) != 0u)
    {
        ecx = eax + 0x214u;
    }
    else
    {
        ecx = eax + 0x7cu;
    }
    edx = 0x103553e8u;
L_10077d2e: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        eax = (eax & 0xffffff00u) | t3;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_10077d2e;
    }
    eax = (eax & 0xffffff00u) | t3;
    edx = edx + 1u;
L_10077d38: ;
    *out_edx = edx;
    return (uint32_t)(eax);
L_10077d39: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    Acter_ClearCurrentName(); return (uint32_t)(eax);
}
