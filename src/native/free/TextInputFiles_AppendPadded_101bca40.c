/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bca40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_AppendPadded_101bca40.h"

uint32_t TextInputFiles_AppendPadded(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;

    if ((int32_t)(arg2 & 0x8000001fu) >= 0)
    {
        eax = arg2 & 0x8000001fu;
        zf = (arg2 & 0x8000001fu) == 0u;
    }
    else
    {
        eax = ((arg2 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u;
        zf = ((arg2 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u == 0u;
    }
    if (zf)
    {
        ebx = arg2;
    }
    else
    {
        ebx = arg2 - eax + 0x20u;
    }
    if ((int32_t)(ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_101bca75;
    }
    return 0u;
L_101bca75: ;
    t1 = eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    esi = arg1;
    edi = t1;
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edi = arg2 + t1;
    eax = 0u;
    ecx = (ebx - arg2) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebx - arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t2 = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t2));
    return t1;
}
