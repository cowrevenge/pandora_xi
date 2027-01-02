/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4a60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_ime_update_candidate_list_inner_step_101b4a60.h"
#include "FsTextInput_getCandidateList_step_convertPhrase_shared_step_101b46a0.h"

uint32_t FsTextInput_ime_update_candidate_list_inner_step(uintptr_t self, struct o_10001520_v178 *src, uintptr_t len_minus_one, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (src != 0)
    {
        goto L_101b4a78;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b4a78:;
    if (((struct o_101b4a60_0 *)self)->f_21e0 == 0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_101b4a60_0 *)self)->f_21e0;
        goto L_101b4a93;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_101b4a60_0 *)self)->f_21e0;
    if (((struct o_101b4a60_0 *)self)->f_4 == ((struct o_101b4a60_0 *)self)->f_21d4)
    {
        goto L_101b4a99;
    }
    if (((uint8_t)((uint32_t)ecx)) != 0u)
    {
        goto L_101b4aa2;
    }
L_101b4a93:;
    t1 = ((struct o_101b4a60_0 *)self)->f_4;
    if (t1 != 0x3cu)
    {
        goto L_101b4aa2;
    }
L_101b4a99:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b4aa2:;
    t2 = ((struct o_101b4a60_0 *)self)->f_21cc;
    t3 = len_minus_one;
    len_minus_one = ((uint32_t)len_minus_one & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
    len_minus_one = (((uint32_t)len_minus_one) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    len_minus_one = (((uint32_t)len_minus_one) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
    len_minus_one = (((uint32_t)len_minus_one) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    t4 = len_minus_one;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        ecx = (uint32_t)t3 + 1u;
        edx = t2;
        ebp = t3;
        loc_14 = t4;
        loc_18 = t3;
        t8 = (uint32_t)ecx;
        esi = (uintptr_t)src;
        edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x3c8, 0x5ac) + ((int32_t)((uint32_t)edx))));
        ecx = t8 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (0u ? (-4) : 4u);
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        ecx = t8 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (0u ? (-1) : 1u);
            edi = (uint32_t)edi + (0u ? (-1) : 1u);
            ecx--;
        }
        t9 = (uint32_t)(uintptr_t)(((unsigned char *)self + XI_BY(0x3c8, 0x5ac) + ((int32_t)((uint32_t)((struct o_101b4a60_0 *)self)->f_21cc))));
        eax = ((struct o_101b4a60_0 *)self)->f_4 << 4u;
        ecx = (uintptr_t)(&((struct o_101b4a60_0 *)self)->a_8[(int32_t)(((struct o_101b4a60_0 *)self)->f_4)]);
        edx = t9;
        loc_1c = t9;
    }
    else
    {
        ecx = (uint32_t)t3 + 1u;
        edx = t2;
        ebp = t3;
        loc_14 = t4;
        loc_18 = t3;
        t5 = ((struct o_101b4a60_0 *)self)->f_21d8;
        t6 = (uint32_t)ecx;
        esi = (uintptr_t)src;
        edi = (uint32_t)edx + (uint32_t)t5;
        ecx = t6 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (0u ? (-4) : 4u);
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        ecx = t6 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (0u ? (-1) : 1u);
            edi = (uint32_t)edi + (0u ? (-1) : 1u);
            ecx--;
        }
        t7 = (uint32_t)((struct o_101b4a60_0 *)self)->f_21cc + (uint32_t)((struct o_101b4a60_0 *)self)->f_21d8;
        eax = (uint32_t)((struct o_101b4a60_0 *)self)->f_21d0;
        ecx = (((struct o_101b4a60_0 *)self)->f_4 * 0x10u) + (uint32_t)((struct o_101b4a60_0 *)self)->f_21d0;
        edx = t6;
        loc_1c = t7;
    }
    {
        pnx_callee_eax = reg_eax;
        (FsTextInput_getCandidateList_step_convertPhrase_shared_step((struct o_101b46a0_0 *)((struct o_101b4910_v90 *)ecx), loc_1c, loc_18, loc_14, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = ((uint32_t)ebp + (uint32_t)((struct o_101b4a60_0 *)self)->f_21cc) + 1u;
    t11 = ((struct o_101b4a60_0 *)self)->f_4;
    ((struct o_101b4a60_0 *)self)->f_21cc = t10;
    ((struct o_101b4a60_0 *)self)->f_4 = (uint32_t)(t11 + 1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_ime_update_candidate_list_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) FsTextInput_ime_update_candidate_list_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
