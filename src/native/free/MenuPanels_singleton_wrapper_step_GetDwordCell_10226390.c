/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_singleton_wrapper_step_GetDwordCell_10226390.h"
#include "DmsgText_GetDwordCell_10257940.h"

uint32_t MenuPanels_singleton_wrapper_step_GetDwordCell(unsigned char *self, uint32_t arg1)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_102263b3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if (eax == 2u) goto L_102263ac;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_102263b6;
    }
L_102263ac: ;
    eax = 1u;
L_102263b8: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102263e4u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102263bfu: goto L_102263bf;
    case 0x102263ceu: goto L_102263ce;
    default: XI_TRAP(0x102263b8u, "switch");
    }
    return 0;
L_102263b3: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_102263b6: ;
    if (!cf && !zf) goto L_102263dd;
    goto L_102263b8;
L_102263bf: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (uint32_t)(uintptr_t)(DmsgText_GetDwordCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 1u, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_edx));
    return t3;
L_102263ce: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)(DmsgText_GetDwordCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 1u, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_edx));
    return t2;
L_102263dd: ;
    return 0u;
    return eax;
}
