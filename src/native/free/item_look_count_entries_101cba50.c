/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cba50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_look_count_entries_101cba50.h"
#include "gcItemLookNext_100eb570.h"
#include "gcItemLookStart_100eb530.h"

uint32_t item_look_count_entries(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = gcItemLookStart(arg1, eax, ecx, edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101cba75;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_101cba67: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == (uint16_t)arg2) goto L_101cba79;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = gcItemLookNext();
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101cba67;
    }
    eax = t4;
L_101cba75: ;
    return eax & 0xffffff00u;
L_101cba79: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
