/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b47b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_alloc_candidate_list_101b47b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsCandidateItem_ctor_101b45e0.h"
#include "FsCandidateList_free_101b48b0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"

void FsTextInput_alloc_candidate_list(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x101b47c2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b47c2;
    case 0x101b47ccu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b47cc;
    case 0x101b47d8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b47d8;
    case 0x101b47f5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b47f5;
    case 0x101b4803u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b4803;
    case 0x101b4807u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b4807;
    case 0x101b4814u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b4814;
    case 0x101b4817u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b4817;
    case 0x101b4819u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101b4819;
    default: break;
    }
E_101b47b0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (FsCandidateList_free((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, in_eax, in_edx, in_eax, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    if ((int32_t)arg1 > 60)
    {
        ecx = t1;
        edx = t2;
        goto L_101b47d8;
    }
    ecx = t1;
    edx = t2;
E_101b47c2:
    if ((int32_t)arg2 > 7680) goto L_101b47d8;
E_101b47cc:
    xi_st8(self + (8672), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101b47d8: ;
E_101b47d8:
    xi_st8(self + (8672), (uint8_t)(1u));
    t3 = (arg1 << 4u) + 4u;
    *out_eax = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t4 = Allocator_Generic(t3, machine_eax, edx, &pnx_callee_edx);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
E_101b4817:
        ebx = 0u;
    }
    else
    {
        eax = t4;
E_101b47f5:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg1));
        if ((int32_t)(arg1 - 1u) < 0)
        {
            edx = eax + 4u;
            ebx = eax + 4u;
            eax = arg1 - 1u;
        }
        else
        {
            edx = eax + 4u;
            ebx = eax + 4u;
E_101b4803:
            eax = arg1 - 1u;
            ebp = arg1;
L_101b4807: ;
E_101b4807:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
            t6 = (FsCandidateItem_ctor(XI_CAST(uint32_t *, edx)), 0u);
            t7 = machine_edx;
            if (ebp != 1u)
            {
                eax = t6;
                edx = t7 + 0x10u;
                ebp = ebp - 1u;
                goto L_101b4807;
            }
            eax = t6;
            edx = t7 + 0x10u;
E_101b4814: ;
        }
    }
E_101b4819:
    xi_st32(self + (8660), (uint32_t)(arg1));
    xi_st32(self + (8656), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    (TextInputFiles_AllocZeroed((uint32_t)(uintptr_t)(self + 0x21d8u), XI_CAST(unsigned char *, arg2), 0x1037c72cu, in_ebx, 0u, eax, ecx, 0u, edx, 0u, 0u, edx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    xi_st32(self + (8668), (uint32_t)(arg2));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
