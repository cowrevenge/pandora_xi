/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cba80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenu_count_items_101cba80.h"
#include "gcItemLookNext_100eb570.h"
#include "gcItemLookStart_100eb530.h"

uint32_t CTkLootMenu_count_items(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
L_101cba89: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = gcItemLookStart(esi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101cbaa4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_101cba96: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == (uint16_t)arg1) goto L_101cbaaf;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = gcItemLookNext();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101cba96;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_101cbaa4: ;
    if ((int32_t)(esi + 1u) < 18)
    {
        esi = esi + 1u;
        goto L_101cba89;
    }
    return eax & 0xffffff00u;
L_101cbaaf: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
