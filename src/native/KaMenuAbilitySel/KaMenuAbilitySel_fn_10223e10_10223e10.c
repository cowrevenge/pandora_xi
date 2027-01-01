/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10223e10_10223e10.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t KaMenuAbilitySel_fn_10223e10(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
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
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 1u) goto L_10223e28;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 1u;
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
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, reg_ecx), eax, (*out_edx), (pnx_sp0_src - 0x10u), 0xeu, eax, &pnx_callee_eax, &reg_ecx, out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        { reg_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); t3 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0xcu), t1, 2u, &reg_ecx, out_edx); }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_10223e46: ;
    *out_edx = edx;
    return eax;
L_10223e28: ;
    eax = 0x39fu;
    goto L_10223e2d;
    return 0u;
}
