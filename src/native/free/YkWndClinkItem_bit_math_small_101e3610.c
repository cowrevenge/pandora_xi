/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_bit_math_small_101e3610.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndClinkItem_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (!(arg1 & 1u))
    {
        eax = t1;
        ecx = (t2 & 0xffffff00u) | (uint8_t)arg1;
        edx = t3;
        goto L_101e362c;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2380));
L_101e362c: ;
    if ((ecx & 2u) == 0u) goto L_101e363a;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2384));
L_101e363a: ;
    if ((ecx & 0x10u) == 0u) goto L_101e3648;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2396));
L_101e3648: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
