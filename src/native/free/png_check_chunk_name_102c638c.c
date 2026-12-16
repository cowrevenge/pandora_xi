/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c638c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_check_chunk_name_102c638c.h"
#include "png_chunk_error_102bca45.h"

void png_check_chunk_name(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) < 0x29u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_102c63dd;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    if ((uint8_t)eax > 0x7au) goto L_102c63dd;
    if ((uint8_t)eax <= 0x5au) goto L_102c63a4;
    if ((uint8_t)eax < 0x61u) goto L_102c63dd;
L_102c63a4: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) < 0x29u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
        goto L_102c63dd;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
    if ((uint8_t)eax > 0x7au) goto L_102c63dd;
    if ((uint8_t)eax <= 0x5au) goto L_102c63b7;
    if ((uint8_t)eax < 0x61u) goto L_102c63dd;
L_102c63b7: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (2)) < 0x29u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
        goto L_102c63dd;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
    if ((uint8_t)eax > 0x7au) goto L_102c63dd;
    if ((uint8_t)eax <= 0x5au) goto L_102c63ca;
    if ((uint8_t)eax < 0x61u) goto L_102c63dd;
L_102c63ca: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (3)) < 0x29u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (3));
        goto L_102c63dd;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (3));
    if ((uint8_t)eax > 0x7au) goto L_102c63dd;
    if ((uint8_t)eax <= 0x5au) goto L_102c63ed;
    if ((uint8_t)eax >= 0x61u) goto L_102c63ed;
L_102c63dd: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (png_chunk_error(0u, XI_CAST(unsigned char *, arg1), 0x103c9484u, eax, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_edx, arg1, 0x103c9484u, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx), 0u);
L_102c63ed: ;
    return;
}
