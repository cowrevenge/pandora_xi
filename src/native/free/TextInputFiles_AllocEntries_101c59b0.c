/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c59b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t TextInputFiles_AllocEntries(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    switch (pnx_entry)
    {
    case 0x101c59c1u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c59c1;
    case 0x101c59c5u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c59c5;
    case 0x101c59ceu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c59ce;
    case 0x101c59d3u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c59d3;
    case 0x101c59dcu: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c59dc;
    case 0x101c59deu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c59de;
    case 0x101c5a00u: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c5a00;
    default: break;
    }

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(arg1));
    if (arg1 != 0u)
    {
    E_101c59c5: ;
        *out_eax = arg1 << 4u;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(arg1 << 4u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
        eax = t1;
    E_101c59ce: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(eax));
    }
    else
    {
    E_101c59c1: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0u));
    }
    E_101c59d3: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    }
    else
    {
    E_101c59dc: ;
        eax = 0u;
        ecx = 0u;
L_101c59de: ;
    E_101c59de: ;
        xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 8u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0xcu), (uint32_t)(0u));
        if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
        {
            eax = eax + 0x10u;
            ecx = ecx + 1u;
            goto L_101c59de;
        }
        eax = eax + 0x10u;
    }
    E_101c5a00: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}
