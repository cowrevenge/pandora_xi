/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101dd710_101dd710.h"

void menu_itemctrl_fn_101dd710(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = param_2;
    param_2 = 3u;
    eax = param_3 * 0x7bu + param_1 + 0x1au;
    edx = t1;
L_101dd73b: ;
    esi = edx;
    edi = eax;
    ecx = 0xau;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    ecx = 0x27u;
L_101dd74b: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax + ecx));
    if ((uint8_t)t2 != 0x20u) goto L_101dd754;
    if ((int32_t)(ecx - 1u) >= 0)
    {
        ecx = ecx - 1u;
        goto L_101dd74b;
    }
    ecx = ecx - 1u;
L_101dd754: ;
    t3 = param_2;
    xi_st8(XI_PTR(unsigned char *, eax + ecx + 1u), (uint8_t)(0u));
    param_2 = t3 - 1u;
    if (t3 != 1u)
    {
        eax = eax + 0x29u;
        edx = edx + 0x28u;
        goto L_101dd73b;
    }
    return;
}
