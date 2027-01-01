/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102703e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_UpdateSlotFlags_102703e0.h"

uint32_t Mdl_UpdateSlotFlags(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (param_3 != 0xffffffffu)
    {
        eax = param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
        goto L_10270410;
    }
    eax = param_1 * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax)) ^ param_2;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t1));
    return eax;
L_10270410: ;
    if (param_3 == 0u) goto L_1027041f;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax)) | param_2;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t2));
    return eax;
L_1027041f: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax)) & ~param_2;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t3));
    return eax;
}
