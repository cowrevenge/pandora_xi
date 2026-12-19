/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_is_ver_command_10077b40.h"
#include "Arg_FindInSortedTable_10077ad0.h"

uint32_t chat_is_ver_command(uint32_t arg2, uint32_t in_eax, uint32_t machine_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0x20u)
    {
        eax = in_eax;
        edx = arg2;
        goto L_10077b54;
    }
    eax = in_eax;
    edx = arg2;
L_10077b4c: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) == 0x20u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        edx = edx + 1u;
        goto L_10077b4c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    edx = edx + 1u;
L_10077b54: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        goto L_10077b60;
    }
    return 0u;
L_10077b60: ;
    if ((uint8_t)eax == 0x20u)
    {
        ecx = 0u;
        goto L_10077b7c;
    }
    ecx = 0u;
L_10077b66: ;
    if ((uint8_t)eax == 0u) goto L_10077b7c;
    if ((int32_t)ecx >= 31) goto L_10077b7c;
    xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint8_t)((uint8_t)eax));
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) != 0x20u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_10077b66;
    }
    ecx = ecx + 1u;
    edx = edx + 1u;
L_10077b7c: ;
    xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10355408u));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
    t1 = Arg_FindInSortedTable(0x10355408u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0u, edx);
    return t1;
    return eax;
}
