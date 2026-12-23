/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResourceFile_SubRef_100741e0.h"

void CMoResource_ReleaseChain(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10071ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071ec9;
    case 0x10071edcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071edc;
    case 0x10071eefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071eef;
    case 0x10071ef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071ef6;
    case 0x10071efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071efa;
    case 0x10071efcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071efc;
    case 0x10071f00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f00;
    case 0x10071f06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f06;
    case 0x10071f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f0a;
    case 0x10071f0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f0e;
    case 0x10071f10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f10;
    case 0x10071f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f14;
    case 0x10071f2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f2c;
    case 0x10071f30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f30;
    case 0x10071f32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f32;
    case 0x10071f36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f36;
    case 0x10071f3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f3a;
    case 0x10071f40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f40;
    case 0x10071f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10071f44;
    default: break;
    }
E_10071ec0:
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10071ec9: ;
E_10071ec9:
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    *out_eax = t1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = YmResourceFile_SubRef(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t1, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        edx = t3;
        goto L_10071eef;
    }
    edx = t3;
E_10071edc:
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    *out_eax = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = YmResourceFile_SubRef(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t4, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10071f44;
    }
    edx = t6;
L_10071eef: ;
E_10071eef:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
E_10071efa:
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
E_10071ef6:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10071efc:
    if (ecx != esi) goto L_10071f14;
E_10071f00:
    if ((xi_ld16(XI_PTR(unsigned char *, esi) + (24)) & 0x7fffu) != 0u) goto L_10071f14;
E_10071f06:
    if (eax == 0u)
    {
E_10071f0e:
        eax = 0u;
    }
    else
    {
E_10071f0a:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10071f10:
    if (eax == esi) goto L_10071f44;
L_10071f14: ;
E_10071f14:
    xi_st16(XI_PTR(unsigned char *, esi) + (24), (uint16_t)(((((eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (24))) - 1u ^ xi_ld16(XI_PTR(unsigned char *, esi) + (24))) & 0x7fffu) ^ xi_ld16(XI_PTR(unsigned char *, esi) + (24))));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
E_10071f30:
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
E_10071f2c:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10071f32:
    if (ecx == esi) goto L_10071f3a;
E_10071f36:
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    goto L_10071ec9;
L_10071f3a: ;
E_10071f3a:
    if ((xi_ld16(XI_PTR(unsigned char *, esi) + (24)) & 0x7fffu) == 0u)
    {
E_10071f40:
        xi_st16(XI_PTR(unsigned char *, esi) + (24), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (24)) & 0x7fffu));
    }
L_10071f44: ;
E_10071f44:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
