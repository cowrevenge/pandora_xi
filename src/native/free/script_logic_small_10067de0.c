/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_logic_small_10067de0.h"
#include "script_string_scan_small_a_10067e10.h"

uint32_t script_logic_small(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_10067dfe;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    edx = in_edx;
    esi = arg1;
L_10067dee: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(script_string_scan_small_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u));
    t2 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        edx = t2;
        esi = esi + 1u;
        goto L_10067dee;
    }
    edx = t2;
L_10067dfe: ;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
