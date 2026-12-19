/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_101cc3e0_101cc3e0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t KmItem_fn_101cc3e0(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;

    t1 = menu_fulllog_fn_101cc4f0();
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101cc3f8;
    }
    eax = t1;
    if (~xi_ld8(XI_PTR(unsigned char *, eax) + (306)) & 1u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)~xi_ld8(XI_PTR(unsigned char *, eax) + (306));
        goto L_101cc3f8;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)~xi_ld8(XI_PTR(unsigned char *, eax) + (306));
    return (eax & 0xffffff00u) | 1u;
L_101cc3f8: ;
    return eax & 0xffffff00u;
    return eax;
}
