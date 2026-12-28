/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_TakeFreeBlock_10108990.h"
#include "NetCellFont_GetNextBlock_10108870.h"
#include "NetCellFont_InsertBlock_10108700.h"
#include "NetCellFont_UnlinkBlock_10108d80.h"

uint32_t NetCellFont_TakeFreeBlock(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x101089adu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089ad;
    case 0x101089b8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089b8;
    case 0x101089c2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089c2;
    case 0x101089cbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089cb;
    case 0x101089d6u: eax = (*out_eax); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089d6;
    case 0x101089dbu: eax = (*out_eax); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089db;
    case 0x101089e2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089e2;
    case 0x101089ecu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089ec;
    case 0x101089eeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089ee;
    case 0x101089fau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101089fa;
    case 0x10108a07u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10108a07;
    case 0x10108a23u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10108a23;
    case 0x10108a27u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10108a27;
    case 0x10108a3eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10108a3e;
    case 0x10108a48u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10108a48;
    case 0x10108a4au: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10108a4a;
    default: break;
    }
E_10108990:
    if (arg1 + 8u > xi_ld16(self + (8)))
    {
        eax = 0u;
        edx = arg1 + 8u;
        goto L_10108a4a;
    }
E_101089ad:
    if (xi_ld32(self + (16)) == 0u)
    {
        edx = arg1 + 8u;
        esi = xi_ld32(self + (16));
        goto L_10108a48;
    }
    esi = xi_ld32(self + (16));
L_101089b8: ;
E_101089b8:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (6)) >= arg1 + 8u) goto L_101089e2;
    eax = xi_ld16(XI_PTR(unsigned char *, esi) + (6));
E_101089c2:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (10)) == 0u) goto L_101089db;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (10));
E_101089cb:
    t1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
    if (self + (uint16_t)eax != 0u)
    {
        esi = t1;
        goto L_101089b8;
    }
    eax = t1;
E_101089d6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg1 + 8u;
    return eax;
L_101089db: ;
E_101089db:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg1 + 8u;
    return 0u;
L_101089e2: ;
E_101089e2:
    if (arg1 + 8u == 0u)
    {
        ebx = 0u;
        edi = esi;
    }
    else
    {
        edi = esi;
E_101089ec:
        eax = 0u;
L_101089ee: ;
E_101089ee:
        if (eax + 0xcu < arg1 + 8u)
        {
            eax = eax + 0xcu;
            edi = edi + 0xcu;
            goto L_101089ee;
        }
        ebx = eax + 0xcu;
        edi = edi + 0xcu;
    }
E_101089fa:
    if (ebx + 0xcu > xi_ld16(XI_PTR(unsigned char *, esi) + (6)))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, esi) + (6));
        edx = ebx + 0xcu;
    }
    else
    {
        eax = xi_ld16(XI_PTR(unsigned char *, esi) + (6));
        edx = ebx + 0xcu;
E_10108a07:
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        t2 = xi_ld16(XI_PTR(unsigned char *, esi) + (6));
        xi_st16(XI_PTR(unsigned char *, edi) + (6), (uint16_t)((uint16_t)(t2 - (uint16_t)ebx)));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t3 = (uint32_t)(uintptr_t)((NetCellFont_GetNextBlock((uint32_t)(uintptr_t)(self), edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            ebp = (in_ebp & 0xffff0000u) | (uint16_t)(t2 - (uint16_t)ebx);
E_10108a23:
            xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)ebp));
        }
E_10108a27:
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t5 = (uint32_t)(uintptr_t)((NetCellFont_InsertBlock(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edi, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t6 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, esi) + (6), (uint16_t)((uint16_t)ebx));
        xi_st16(XI_PTR(unsigned char *, edi) + (4), (uint16_t)((uint16_t)ebx));
        eax = t5;
        edx = t6;
    }
E_10108a3e:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(uintptr_t)(self));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    (NetCellFont_UnlinkBlock((unsigned char *)(uintptr_t)(uintptr_t)(self), esi, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    edx = t7;
L_10108a48: ;
E_10108a48:
    eax = esi;
L_10108a4a: ;
E_10108a4a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
    return eax;
}
