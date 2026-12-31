/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102df10d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltCopy_102df10d.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXBlt_BltCopy(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
;
    switch (pnx_entry)
    {
    case 0x102df134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102df134;
    case 0x102df146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102df146;
    case 0x102df158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102df158;
    case 0x102df171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df171;
    case 0x102df184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df184;
    case 0x102df188u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df188;
    case 0x102df193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df193;
    case 0x102df19eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df19e;
    case 0x102df1a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df1a4;
    case 0x102df1aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df1aa;
    case 0x102df1d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df1d1;
    case 0x102df1ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df1dd;
    case 0x102df1eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102df1ea;
    case 0x102df1efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102df1ef;
    default: break;
    }
E_102df10d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103281b7u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102df117u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184)))
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_10 = t1;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102df1ea;
    }
    eax = xi_ld32(self + (4));
    ecx = xi_ld32(self + (0));
    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184));
    loc_10 = t1;
E_102df134:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4188)) != xi_ld32(XI_PTR(unsigned char *, ecx) + (4188)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4188));
        loc_4 = in_ebp;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102df1ea;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4188));
E_102df146:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4192)) != xi_ld32(XI_PTR(unsigned char *, ecx) + (4192)))
    {
        loc_4 = in_ebp;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102df1ea;
    }
E_102df158:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi << 4u));
    *out_eax = edi << 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t2 = Allocator_Generic(edi << 4u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (t2 == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-36));
        edx = t3;
        loc_14 = t2;
E_102df184:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        loc_14 = 0u;
    }
    else
    {
        eax = t2;
        ecx = xi_ld32(pnx_sp0 + (-36));
        edx = t3;
        ebx = t2;
E_102df171:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x20u;
        *out_eax = vector_ctor_iterator(0x102d2a17u, ebx, 0x10u, edi, edx, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
        ecx = t4;
        edx = t5;
        loc_14 = ebx;
    }
E_102df188:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    if (loc_14 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_102df1ea;
    }
E_102df193:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4192)) == 0u)
    {
        eax = xi_ld32(self + (4));
    }
    else
    {
        eax = xi_ld32(self + (4));
E_102df19e:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4188));
        ebx = 0u;
L_102df1a4: ;
E_102df1a4:
        if (eax == 0u) goto L_102df1d1;
        edi = 0u;
L_102df1aa: ;
E_102df1aa:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_14));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(loc_14));
        t6 = (*out_edx);
        t7 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_edx = t6;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (4)))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t7));
        t8 = (*out_edx);
        if (edi + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188)))
        {
            edx = t8;
            edi = edi + 1u;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_102df1aa;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188));
        edx = t8;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102df1d1: ;
E_102df1d1:
        if (ebx + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4192)))
        {
            ebx = ebx + 1u;
            goto L_102df1a4;
        }
        ecx = xi_ld32(self + (4));
    }
E_102df1dd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_14));
    pnx_esp = pnx_sp0_src - 0x20u;
    *out_eax = operator_delete(loc_14, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t9 = (*out_edx);
    eax = 0u;
    edx = t9;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102df1ef: ;
E_102df1ef:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_10));
    *out_ebx = loc_18;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102df1ea: ;
E_102df1ea:
    eax = 0x80004005u;
    goto L_102df1ef;
    return eax;
}
