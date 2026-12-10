/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_find_ctrl_by_id_1011b620.h"

uint32_t CTkMenuData_find_ctrl_by_id(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (20));
    if ((int32_t)t1 <= 0) goto L_1011b649;
    edx = t1;
    t2 = xi_ld32(self + (4));
    eax = 0u;
    ecx = t2;
    esi = t2;
L_1011b63c: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == (uint16_t)arg1) goto L_1011b651;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0x1cu;
        goto L_1011b63c;
    }
L_1011b649: ;
    return 0u;
L_1011b651: ;
    return eax * 0x1cu + esi;
    return eax;
}
