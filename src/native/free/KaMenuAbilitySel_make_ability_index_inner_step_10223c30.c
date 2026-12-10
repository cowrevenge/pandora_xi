/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_make_ability_index_inner_step_10223c30.h"

uint32_t KaMenuAbilitySel_make_ability_index_inner_step(unsigned char *self, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x10667141u)) & 1u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10667141u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au)));
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10667142u));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10667141u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au)));
        XI_GLOBAL(uint32_t, 0x10667141u) = (uint8_t)((uint8_t)(eax | 1u));
;
        t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)ecx * 4u))) + (292));
        XI_GLOBAL(uint32_t, 0x10667142u) = (uint8_t)(t1 >> 1u & 7u);
;
        eax = (t1 >> 1u & 0xffffff00u) | (t1 >> 1u & 7u);
    }
    if ((uint8_t)eax != (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)ecx * 4u))) + (292)) >> 1u & 7u))
    {
        ecx = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)ecx * 4u))) + (292)) >> 1u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)ecx * 4u))) + (292)) >> 1u & 7u);
        goto L_10223c85;
    }
    return eax & 0xffffff00u;
L_10223c85: ;
    XI_GLOBAL(uint32_t, 0x10667142u) = (uint8_t)((uint8_t)ecx);
;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
