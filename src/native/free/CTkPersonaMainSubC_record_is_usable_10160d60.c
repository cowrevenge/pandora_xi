/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubC_record_is_usable_10160d60.h"

uint32_t CTkPersonaMainSubC_record_is_usable(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;

    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (4)) != 0u) goto L_10160da1;
    if ((int32_t)(arg1 & 0x8000001fu) >= 0)
    {
        ecx = arg1 & 0x8000001fu;
        pf = PARITY(arg1 & 0x1fu);
        zf = (arg1 & 0x8000001fu) == 0u;
        sf = (int32_t)(arg1 & 0x8000001fu) < 0;
        of = 0u;
    }
    else
    {
        ecx = ((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u;
        pf = PARITY((uint8_t)(((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u));
        zf = ((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u == 0u;
        sf = (int32_t)(((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u) < 0;
        of = ((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u == 0x80000000u;
    }
    t1 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) * 4u + 0x1cu)) | 1u << (ecx & 0x1fu);
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) * 4u + 0x1cu), (uint32_t)(t1));
    *out_edx = 1u << (ecx & 0x1fu);
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) * 4u + 0x1cu & 0xffffff00u);
L_10160da1: ;
    return (arg2 & 0xffffff00u) | 1u;
    return 0u;
}
