/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_InsertBlock_10108700.h"
#include "GNString_Compare_RC8GNString_101088c0.h"
#include "NetCellFont_LinkAfter_10108e80.h"
#include "NetCellFont_LinkBefore_10108f40.h"

void NetCellFont_InsertBlock(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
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
    case 0x1010870fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010870f;
    case 0x10108713u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10108713;
    case 0x10108719u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10108719;
    case 0x10108724u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10108724;
    case 0x1010872du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010872d;
    case 0x1010872fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010872f;
    case 0x10108731u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10108731;
    case 0x10108741u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10108741;
    case 0x1010874du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010874d;
    case 0x10108751u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10108751;
    case 0x1010875du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010875d;
    default: break;
    }
E_10108700:
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = xi_ld32(self + (16));
        edx = 0u;
    }
    else
    {
        eax = xi_ld32(self + (16));
E_1010870f:
        edx = 0u;
        edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
L_10108713: ;
E_10108713:
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (6)) >= (uint16_t)edi) goto L_10108731;
E_10108719:
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (10)) == 0u)
        {
            edx = eax;
            goto L_1010872f;
        }
        edx = eax;
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (10));
E_10108724:
        if (self + (uint16_t)eax != 0u)
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
            goto L_10108713;
        }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint16_t)eax);
E_1010872d: ;
    }
L_10108731: ;
E_10108731:
    xi_st16(XI_PTR(unsigned char *, arg1) + (10), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)(0u));
    if (eax == 0u) goto L_1010874d;
E_10108741:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)((NetCellFont_LinkBefore((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, eax, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t2;
    return;
L_1010872f: ;
E_1010872f:
    eax = 0u;
    goto L_10108731;
L_1010874d: ;
E_1010874d:
    if (edx == 0u) goto L_1010875d;
E_10108751:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = (uint32_t)(uintptr_t)((NetCellFont_LinkAfter((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, edx, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return;
L_1010875d: ;
E_1010875d:
    xi_st32(self + (16), (uint32_t)(arg1));
    t5 = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
    xi_st16(self + (8), (uint16_t)((uint16_t)t5));
    *out_eax = (eax & 0xffff0000u) | t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = (uint32_t)(uintptr_t)(GNString_Compare_RC8GNString(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return;
}
