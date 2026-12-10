/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10225370_10225370.h"
#include "menu_abisortw_fn_10225330_10225330.h"

void menu_abisortw_fn_10225370(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = menu_abisortw_fn_10225330();
    t2 = machine_edx;
    eax = t1;
    ecx = 0u;
    edx = t2;
L_10225377: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10667034u + ecx * 2u)) == (uint8_t)eax) goto L_1022539a;
    if ((int32_t)(ecx + 1u) < 8)
    {
        ecx = ecx + 1u;
        goto L_10225377;
    }
    ecx = 0u;
    edx = (edx & 0xffffff00u) | 0xffu;
L_1022538a: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10667034u + ecx * 2u)) == (uint8_t)edx) goto L_102253a6;
    if ((int32_t)(ecx + 1u) < 8)
    {
        ecx = ecx + 1u;
        goto L_1022538a;
    }
    return;
L_1022539a: ;
    xi_st8(XI_PTR(unsigned char *, 0x10667035u + ecx * 2u), (uint8_t)((uint8_t)arg1));
    return;
L_102253a6: ;
    xi_st8(XI_PTR(unsigned char *, 0x10667034u + ecx * 2u), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, 0x10667035u + ecx * 2u), (uint8_t)((uint8_t)arg1));
    return;
}
