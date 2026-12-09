/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_CTkEquip_MakeListWorld_inner_step_10132140.h"

uint32_t CTkEquip_CTkEquip_MakeListWorld_inner_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;

    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_10132175;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5332)) == 0u)
    {
        eax = arg2;
        goto L_10132175;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5332));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5336)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5336));
        goto L_10132175;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5336));
    pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (5336)));
    zf = xi_ld32(XI_PTR(unsigned char *, arg2) + (5336)) == 0u;
    sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (5336)) < 0;
    if ((xi_ld16(XI_PTR(unsigned char *, eax) + (0)) & 1u << (arg1 & 0x1fu)) == 0u) goto L_10132175;
    return (eax & 0xffffff00u) | 1u;
L_10132175: ;
    return eax & 0xffffff00u;
    return eax;
}
