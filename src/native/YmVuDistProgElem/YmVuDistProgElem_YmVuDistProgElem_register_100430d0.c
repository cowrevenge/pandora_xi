/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100430d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVuDistProgElem_YmVuDistProgElem_register_100430d0.h"

void YmVuDistProgElem_YmVuDistProgElem_register(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100430dcu: in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100430dc;
    default: break;
    }
E_100430d0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10045d40u)();
E_100430dc:
    xi_st32(XI_PTR(unsigned char *, arg3) + (208), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg3) + (212), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, arg3) + (216), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = t1;
    return;
}
