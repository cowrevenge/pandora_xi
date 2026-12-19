/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fit_font_wrapper_load_1025cab0.h"

uint32_t fit_font_wrapper_load(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1025cab9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1025cab9;
    case 0x1025cac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025cac8;
    case 0x1025cacbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025cacb;
    case 0x1025cadcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025cadc;
    default: break;
    }
E_1025cab0:
    if ((XI_GLOBAL(uint32_t, 0x10669468u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10669468u));
        goto L_1025cadc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10669468u));
E_1025cab9:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329134u))), 0x10u, 0u, 0u, 0u, 1u, 0x1038ad90u);   /* kernel32.dll!LoadLibraryA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1025cacb;
    }
    eax = t1;
E_1025cac8:
    return eax & 0xffffff00u;
L_1025cacb: ;
E_1025cacb:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329138u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x1038ad40u);   /* kernel32.dll!GetProcAddress */
    XI_GLOBAL(uint32_t, 0x1066946cu) = (uint32_t)(t4);
;
    eax = t4;
L_1025cadc: ;
E_1025cadc:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
