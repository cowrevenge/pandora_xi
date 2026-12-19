/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10223e10_10223e10.h"
#include "CTkHelp_SetHelpString_1013a320.h"

void KaMenuAbilitySel_fn_10223e10(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if ((self->field_0x14) == 1u) goto L_10223e28;
        eax = (self->field_0x14) - 1u;
        if (eax != 1u)
        {
            eax = eax - 1u;
            edx = in_edx;
            goto L_10223e46;
        }
        eax = 0x3e5u;
L_10223e2d: ;
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, (uint32_t)(uintptr_t)(eax));
        t2 = (*out_edx);
        *out_edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t3 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_10223e46: ;
    *out_edx = edx;
    return;
L_10223e28: ;
    eax = 0x39fu;
    goto L_10223e2d;
}
