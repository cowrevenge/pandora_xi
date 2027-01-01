/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_find_category_101bb070.h"

uint32_t FsWordCompletion_find_category(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x228u)) <= 0)
    {
        eax = 0u;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x228u));
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x228u));
        eax = 0u;
        esi = (uint32_t)(uintptr_t)(self) + 0x240u;
L_101bb08c: ;
        if ((uint8_t)(arg1 >> 0x10u) == (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi)) >> 0x10u))
        {
            loc_4 = xi_ld32(XI_PTR(unsigned char *, esi));
            goto L_101bb0a5;
        }
        loc_4 = xi_ld32(XI_PTR(unsigned char *, esi));
        if ((int32_t)(eax + 1u) < (int32_t)edx)
        {
            eax = eax + 1u;
            esi = esi + 0x1f0u;
            goto L_101bb08c;
        }
        eax = eax + 1u;
    }
L_101bb0a5: ;
    if ((int32_t)eax >= (int32_t)edx)
    {
        if ((int32_t)eax < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u)))
        {
            esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
            ecx = (eax * 0x1f0u & 0xffffff00u) | (uint8_t)arg1;
            edx = eax * 0x1f0u + (uint32_t)(uintptr_t)(self) + 0x240u;
L_101bb0c8: ;
            if ((uint8_t)ecx == xi_ld8(XI_PTR(unsigned char *, edx))) goto L_101bb0d7;
            if ((int32_t)(eax + 1u) < (int32_t)esi)
            {
                eax = eax + 1u;
                edx = edx + 0x1f0u;
                goto L_101bb0c8;
            }
            eax = eax + 1u;
            edx = edx + 0x1f0u;
        }
    }
L_101bb0d7: ;
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u))) goto L_101bb0f7;
    *out_edx = eax * 0x1f0u;
    return eax * 0x1f0u + (uint32_t)(uintptr_t)(self) + 0x22cu;
L_101bb0f7: ;
    *out_edx = edx;
    return 0u;
}
