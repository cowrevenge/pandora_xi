/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_OnKeyDown_inner_step_inner_step_1022c690.h"

void KaMenuMagicSel_OnKeyDown_inner_step_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;

    if ((int32_t)arg3 > 0)
    {
        edx = (XI_GLOBAL(uint32_t, 0x10667a74u));
        esi = 0u;
        edi = 0u;
        loc_8 = 0x80u;
L_1022c6b9: ;
        if (arg2 == 0u)
        {
            eax = xi_ld16(XI_PTR(unsigned char *, loc_8 + (XI_GLOBAL(uint32_t, 0x10667a7cu))));
            goto L_1022c6e0;
        }
        eax = xi_ld16(XI_PTR(unsigned char *, loc_8 + (XI_GLOBAL(uint32_t, 0x10667a7cu))));
        if (arg2 >> (xi_ld8(XI_PTR(unsigned char *, eax * 0x64u + edx + 2u)) & 0x1fu) & 1u) goto L_1022c711;
L_1022c6e0: ;
        if (arg1 == 0u) goto L_1022c6f7;
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax * 0x64u + edx + 2u)) != arg1) goto L_1022c711;
L_1022c6f7: ;
        if ((int32_t)esi >= 0)
        {
            if ((int32_t)esi < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)))
            {
                if (esi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
                {
                    eax = esi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(edi));
                    esi = esi + 1u;
                }
            }
        }
L_1022c711: ;
        if ((int32_t)(edi + 1u) < (int32_t)arg3)
        {
            edi = edi + 1u;
            loc_8 = loc_8 + 2u;
            goto L_1022c6b9;
        }
    }
    return;
}
