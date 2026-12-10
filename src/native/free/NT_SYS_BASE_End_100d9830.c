/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_BASE_End_100d9830.h"

void NT_SYS_BASE_End(uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;

    edi = 0x1048beb8u;
    eax = 0u;
    ecx = 0xd76u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x1048bebcu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf0cu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf5cu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf60u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf70u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf74u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf78u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf7cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf80u) = (uint32_t)(0x1048bebcu);
;
    XI_GLOBAL(uint32_t, 0x1048bf84u) = (uint32_t)(0x1048bf70u);
;
    XI_GLOBAL(uint32_t, 0x1048bf88u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf8au) = (uint16_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048bf8cu) = (uint32_t)(0x1048bf78u);
;
    eax = 0x1048c05cu;
L_100d98a5: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (-124), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-24), (uint32_t)(eax - 0x7cu));
    xi_st8(XI_PTR(unsigned char *, eax) + (-204), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (-44), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-16), (uint32_t)(eax - 0x28u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)(eax - 0xccu));
    xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(eax - 0x18u));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (-44))));
    xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(eax - 0x10u));
    if ((int32_t)(eax + 0xd4u) < (int32_t)0x1048f55cu)
    {
        eax = eax + 0xd4u;
        goto L_100d98a5;
    }
    return;
}
