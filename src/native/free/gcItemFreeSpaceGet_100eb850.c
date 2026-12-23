/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemFreeSpaceGet_100eb850.h"
#include "gcItemMaxSpaceGet_100eb940.h"

uint32_t gcItemFreeSpaceGet(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eb864;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_100eb85d: ;
    return eax & 0xffffff00u;
L_100eb864: ;
    if ((uint8_t)arg2 <= 1u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
        goto L_100eb8ba;
    }
    esi = eax + 0x9894u;
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = in_ebx & 0xffffff00u;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
L_100eb87d: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcItemMaxSpaceGet(0u, 0u, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)ebx >= (uint8_t)t1)
    {
        eax = t1;
        goto L_100eb85d;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_100eb898;
    ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
    esi = esi + 0x2cu;
    goto L_100eb87d;
L_100eb898: ;
    if (arg1 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg1 + (uint8_t)loc_4), (uint8_t)((uint8_t)ebx));
        eax = (uint8_t)loc_4;
    }
    if ((uint8_t)((uint8_t)loc_4 + 1u) < (uint8_t)arg2)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg2;
        loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
        goto L_100eb87d;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
    loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
L_100eb8ba: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
