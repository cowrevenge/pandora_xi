/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_do_GetCell_10223a90.h"
#include "DmsgText_GetCell_102578d0.h"

uint32_t FsWordCategory_do_GetCell(unsigned char *self, uint32_t arg1, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10223ab3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if (eax == 2u) goto L_10223aac;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_10223ab6;
    }
L_10223aac: ;
    eax = 1u;
L_10223ab8: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10223b00u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10223abfu: goto L_10223abf;
    case 0x10223aceu: goto L_10223ace;
    case 0x10223addu: goto L_10223add;
    case 0x10223aecu: goto L_10223aec;
    default: XI_TRAP(0x10223ab8u, "switch");
    }
    return 0;
L_10223ab3: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_10223ab6: ;
    if (!cf && !zf) goto L_10223afb;
    goto L_10223ab8;
L_10223abf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    return t5;
L_10223ace: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    return t4;
L_10223add: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 1u, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    return t3;
L_10223aec: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 1u, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    return t2;
L_10223afb: ;
    return 0u;
    return eax;
}
