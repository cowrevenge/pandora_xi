/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubC_get_record_by_id_10160cf0.h"

uint32_t CTkPersonaMainSubC_get_record_by_id(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
    uint32_t ecx;

    if ((int32_t)arg1 < 3072) goto L_10160d05;
    return 0xffffffffu;
L_10160d05: ;
    if ((int32_t)(arg1 & 0x8000001fu) >= 0)
    {
        ecx = arg1 & 0x8000001fu;
    }
    else
    {
        ecx = ((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u;
    }
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu)) >> 5u) * 4u + 0x1cu)) & 1u << (ecx & 0x1fu)) == 0u) goto L_10160d33;
    *out_edx = (uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu;
    return 0xffffffffu;
L_10160d33: ;
    *out_edx = (uint32_t)((int32_t)arg1 >> 0x1fu) & 0x1fu;
    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
}
