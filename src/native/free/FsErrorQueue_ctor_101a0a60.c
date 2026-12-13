/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsErrorQueue_ctor_101a0a60.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsSemaphore_ctor_101b94b0.h"

uint32_t FsErrorQueue_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101a0a85u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0a85;
    case 0x101a0a8eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0a8e;
    case 0x101a0aa0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0aa0;
    case 0x101a0aa6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0aa6;
    case 0x101a0ae1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0ae1;
    case 0x101a0ae8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0ae8;
    case 0x101a0aeau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0aea;
    case 0x101a0af7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0af7;
    case 0x101a0afeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0afe;
    case 0x101a0b09u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0b09;
    case 0x101a0b0bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0b0b;
    case 0x101a0b0du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101a0b0d;
    default: break;
    }
E_101a0a60:
    t1 = arg_0x4;
    xi_st32(self + (0), (uint32_t)(0x10337208u));
    t2 = t1 * 0x124u + 4u;
    *out_eax = t1 * 9u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = Allocator_Generic(t2, in_eax, t2, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = in_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    ebp = t1;
E_101a0a85:
    if (eax == 0u)
    {
E_101a0ae8:
        eax = 0u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
E_101a0a8e:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ebp));
        if ((int32_t)(ebp - 1u) < 0)
        {
            ecx = ebp - 1u;
            edx = eax + 4u;
            loc_4 = eax + 4u;
            eax = eax + 4u;
        }
        else
        {
            ecx = ebp - 1u;
            edx = eax + 4u;
            loc_4 = eax + 4u;
E_101a0aa0:
            arg_0x4 = (uint32_t)(ecx + 1u);
L_101a0aa6: ;
E_101a0aa6:
            xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0x10337200u));
            xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(0u));
            edi = edx + 8u;
            eax = 0u;
            ecx = 0x40u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t6 = arg_0x4;
            xi_st32(XI_PTR(unsigned char *, edx) + (264), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edx) + (268), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edx) + (272), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edx) + (276), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edx) + (280), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edx) + (284), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edx) + (288), (uint32_t)(0u));
            arg_0x4 = (uint32_t)(t6 - 1u);
            if (t6 != 1u)
            {
                edx = edx + 0x124u;
                goto L_101a0aa6;
            }
            edx = edx + 0x124u;
E_101a0ae1:
            eax = loc_4;
        }
    }
E_101a0aea:
    xi_st32(self + (4), (uint32_t)(eax));
    xi_st32(self + (8), (uint32_t)(ebp));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = Allocator_Generic(8u, in_eax, edx, &pnx_callee_edx);
    t8 = in_edx;
    eax = t7;
    edx = t8;
E_101a0af7:
    if (eax == 0u)
    {
E_101a0b0b:
        eax = 0u;
    }
    else
    {
E_101a0afe:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t9 = FsSemaphore_ctor(0u, XI_CAST(unsigned char *, eax), 1u, 1u, eax, eax, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        eax = t9;
E_101a0b09: ;
    }
E_101a0b0d:
    xi_st32(self + (28), (uint32_t)(eax));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st8(self + (24), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
