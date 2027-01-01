/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_getCandidateList_step_convertPhrase_101b4910.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsTextInput_getCandidateList_step_convertPhrase_shared_step_101b46a0.h"
#include "PushAndType_Search_get_member_helper_101bc9d0.h"

uint32_t FsTextInput_getCandidateList_step_convertPhrase(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1d8;
    uint32_t loc_1dc;
    uint32_t loc_1e0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-456), (uint32_t)(in_ebx));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21e0u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21e0u));
        edx = in_edx;
        goto L_101b4934;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21e0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d4u))) goto L_101b493a;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d4u));
    if ((uint8_t)eax != 0u) goto L_101b4947;
L_101b4934: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0x3cu) goto L_101b4947;
L_101b493a: ;
    return 0xffffffffu;
L_101b4947: ;
    xi_st32(pnx_sp0 + (-460), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-468), (uint32_t)(in_edi));
    { pnx_callee_eax = reg_eax; t1 = (PushAndType_Search_get_member_helper(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t1));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, t2 + 0xcu)), 0x12u, 0u, arg1, 0u, 3u, t1, 0u, 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(0x1c3u));
    xi_st32(pnx_sp0 + (-492), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-452))));
    t5 = FsPhraseConstructor_FsPhraseConstructor_convertPhrase(XI_CAST(struct FsPhraseConstructor *, arg2), xi_ld32(pnx_sp0 + (-480)), 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-452)), 0x1c3u, t3, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1f0u), &reg_ecx, out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21e0u)) == 0u)
    {
        ecx = t5 + 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu));
        ebp = t5;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-452));
        edi = edx + (uint32_t)(uintptr_t)(self) + 0x3c8u;
        ecx = ecx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ecx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu)) + 0x3c8u), (uint8_t)(0u));
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(ebp));
        t10 = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu)) + 0x3c8u;
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t10));
        ecx = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x10u + 8u;
        edx = t10;
        loc_1d8 = t9;
        loc_1dc = ebp;
        loc_1e0 = t10;
    }
    else
    {
        ecx = t5 + 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu));
        ebp = t5;
        t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d8u));
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-452));
        edi = edx + t6;
        ecx = ecx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ecx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st8(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d8u))), (uint8_t)(0u));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(ebp));
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d8u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t8));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21d0u));
        edx = arg1;
        loc_1d8 = t7;
        loc_1dc = ebp;
        loc_1e0 = t8;
    }
    { pnx_callee_eax = reg_eax; (FsTextInput_getCandidateList_step_convertPhrase_shared_step(XI_CAST(uint32_t *, ecx), loc_1e0, loc_1dc, loc_1d8, &pnx_callee_eax), pnx_callee_eax); }
    t11 = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu)) + 1u;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    t13 = xi_ld32(pnx_sp0 + (-464));
    t14 = xi_ld32(pnx_sp0 + (-468));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21ccu), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t12 + 1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-456));
    *out_esi = t13;
    *out_edi = t14;
    *out_ebp = xi_ld32(pnx_sp0 + (-460));
    return 1u;
}
