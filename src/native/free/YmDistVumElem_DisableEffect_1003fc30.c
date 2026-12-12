/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003fc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDistVumElem_DisableEffect_1003fc30.h"

void YmDistVumElem_DisableEffect(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1003fc3eu: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003fc3e;
    case 0x1003fc44u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003fc44;
    case 0x1003fca7u: eax = in_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003fca7;
    default: break;
    }
E_1003fc30:
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (260));
E_1003fc3e:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1003fc44:
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1003f8a0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1a8u)));
            t2 = machine_edx;
            xi_st32(self + (444), (uint32_t)(t1));
            ((uint32_t (*)(void))(uintptr_t)0x10045d40u)();
            t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (52));
            t4 = xi_ld32(self + (444));
            *out_eax = t4;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t5 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t6 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (144))))((XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0x1047bbc8u, t4, 0x24u, t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u)));
            t7 = machine_edx;
            t8 = xi_ld32(self + (444));
            *out_edx = t7;
            t9 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10028700u)(t8);
            t10 = machine_edx;
            xi_st32(self + (444), (uint32_t)(0u));
            eax = t9;
            edx = t10;
        }
    }
E_1003fca7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
