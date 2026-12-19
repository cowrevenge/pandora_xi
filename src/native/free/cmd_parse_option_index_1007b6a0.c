/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007b6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_parse_option_index_1007b6a0.h"

uint32_t cmd_parse_option_index(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if (arg1 == 0u) goto L_1007b6f5;
    if (arg2 == 0u) goto L_1007b6f5;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 0u) goto L_1007b6f5;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = in_ebx;
    esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    edi = 0u;
L_1007b6bd: ;
    eax = arg1;
L_1007b6bf: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1007b6e3;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx == 0u) goto L_1007b6df;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1007b6e3;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1007b6bf;
    }
L_1007b6df: ;
    eax = 0u;
L_1007b6e8: ;
    if (eax == 0u) goto L_1007b6fc;
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + edi * 4u + 4u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg2 + edi * 4u + 4u));
        edi = edi + 1u;
        goto L_1007b6bd;
    }
L_1007b6f5: ;
    return 0u;
L_1007b6e3: ;
    eax = -cf + 1u - cf;
    goto L_1007b6e8;
L_1007b6fc: ;
    return edi + 1u;
    return eax;
}
