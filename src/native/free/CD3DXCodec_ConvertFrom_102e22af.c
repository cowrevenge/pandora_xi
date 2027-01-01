/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e22af.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_ConvertFrom_102e22af.h"
#include "Allocator_Generic_10311bfb.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXCodec_ConvertFrom(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x102e22b9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e22b9;
    case 0x102e22c8u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102e22c8;
    case 0x102e22dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102e22db;
    case 0x102e22eau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102e22ea;
    case 0x102e22f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102e22f8;
    case 0x102e22fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102e22fa;
    case 0x102e2306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102e2306;
    case 0x102e230du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102e230d;
    case 0x102e2319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e2319;
    case 0x102e231bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e231b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103282e1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e22b9u));
    loc_10 = t1;
    E_102e22b9: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)))
    {
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_18 = in_esi;
        goto L_102e2319;
    }
    E_102e22c8: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2 << 4u));
    *out_eax = t2 << 4u;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t3 = Allocator_Generic(t2 << 4u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    edi = t2;
    E_102e22db: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (eax == 0u)
    {
        eax = 0u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-36));
        ebx = eax;
    E_102e22ea: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
        vector_ctor_iterator(0x102d2a17u, ebx, 0x10u, edi, edx, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx);
        t5 = (*out_edx);
        edx = t5;
    E_102e22f8: ;
        eax = ebx;
    }
    E_102e22fa: ;
    t6 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104cu), (uint32_t)(eax));
    if (eax != 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-28));
        edi = t6;
        goto L_102e230d;
    }
    ebx = xi_ld32(pnx_sp0 + (-28));
    edi = t6;
    E_102e2306: ;
    eax = 0x8007000eu;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102e231b: ;
    E_102e231b: ;
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(loc_10));
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e230d: ;
    E_102e230d: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1048u), (uint32_t)(t7));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102e2319: ;
    E_102e2319: ;
    eax = 0u;
    goto L_102e231b;
    return 0u;
}
