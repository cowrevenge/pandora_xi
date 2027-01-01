/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_ime_update_candidate_list_inner_step_101b4a60.h"
#include "FsTextInput_getCandidateList_step_convertPhrase_shared_step_101b46a0.h"

uint32_t FsTextInput_ime_update_candidate_list_inner_step(unsigned char *self, uint32_t src, uint32_t len_minus_one, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (src != 0u) goto L_101b4a78;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b4a78: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21e0u)) == 0u)
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21e0u));
        goto L_101b4a93;
    }
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21e0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d4u))) goto L_101b4a99;
    if ((uint8_t)ecx != 0u) goto L_101b4aa2;
L_101b4a93: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    if (t1 != 0x3cu) goto L_101b4aa2;
L_101b4a99: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b4aa2: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu));
    t3 = len_minus_one;
    len_minus_one = (len_minus_one & ~(0xffu << 24)) | ((uint32_t)(uint8_t)(0u) << 24);
    len_minus_one = (len_minus_one & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(0u) << 16);
    len_minus_one = (len_minus_one & ~(0xffu << 8)) | ((uint32_t)(uint8_t)(0u) << 8);
    len_minus_one = (len_minus_one & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
    t4 = len_minus_one;
    if ((uint8_t)ecx == 0u)
    {
        ecx = t3 + 1u;
        edx = t2;
        ebp = t3;
        loc_14 = t4;
        loc_18 = t3;
        t8 = ecx;
        esi = src;
        edi = edx + (uint32_t)(uintptr_t)(self) + 0x3c8u;
        ecx = t8 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t8 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
        t9 = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu)) + 0x3c8u;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) << 4u;
        ecx = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x10u + 8u;
        edx = t9;
        loc_1c = t9;
    }
    else
    {
        ecx = t3 + 1u;
        edx = t2;
        ebp = t3;
        loc_14 = t4;
        loc_18 = t3;
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d8u));
        t6 = ecx;
        esi = src;
        edi = edx + t5;
        ecx = t6 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t6 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d8u));
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d0u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d0u));
        edx = t6;
        loc_1c = t7;
    }
    { pnx_callee_eax = reg_eax; (FsTextInput_getCandidateList_step_convertPhrase_shared_step(XI_CAST(uint32_t *, ecx), loc_1c, loc_18, loc_14, &pnx_callee_eax), pnx_callee_eax); }
    t10 = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu)) + 1u;
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu), (uint32_t)(t10));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t11 + 1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
}
