/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubB_vector_deleting_dtor_10063080.h"

void OnDeleteCasterSubB_vector_deleting_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10061a00u: in_eax = machine_eax; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, in_ecx - 0xffffffccu); goto E_10061a00;
    case 0x10061a0du: eax = machine_eax; in_edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, in_ecx - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10061a0d;
    case 0x10061a1fu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10061a1f;
    case 0x10061a22u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10061a22;
    case 0x10061a2fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10061a2f;
    case 0x10061a32u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10061a32;
    case 0x10061a37u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10061a37;
    case 0x10061a3du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10061a3d;
    case 0x10061a40u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10061a40;
    case 0x10061a49u: in_eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_edi - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10061a49;
    case 0x10061a50u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_edi - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10061a50;
    case 0x10061a55u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_edi - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10061a55;
    case 0x10061a5bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_edi - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10061a5b;
    case 0x10061a5eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_edi - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10061a5e;
    default: break;
    }
E_10063080:
E_10061a00:
    if ((arg1 & 2u) == 0u) goto L_10061a49;
E_10061a0d:
    t1 = xi_ld32(self + (-56));
    if ((int32_t)(t1 - 1u) < 0)
    {
        eax = t1 - 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u);
        edx = in_edx;
    }
    else
    {
        eax = t1 - 1u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t1 * 0x80u - 0x34u);
E_10061a1f:
        edx = in_edx;
        edi = eax + 1u;
L_10061a22: ;
E_10061a22:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t2 = ((uint32_t (*)(void))(uintptr_t)0x10061920u)();
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = esi - 0x80u;
E_10061a2f:
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_10061a22;
        }
    }
E_10061a32:
    if (arg1 & 1u)
    {
E_10061a37:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8e0u)((uint32_t)(uintptr_t)(self - 0x38u));
        t5 = machine_edx;
        edx = t5;
E_10061a3d: ;
    }
E_10061a40:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10061a49: ;
E_10061a49:
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(void))(uintptr_t)0x10061920u)();
    t7 = in_ecx;
    t8 = machine_edx;
    eax = t6;
    ecx = t7;
    edx = t8;
E_10061a50:
    if (arg1 & 1u)
    {
E_10061a55:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)((uint32_t)(uintptr_t)(self - 0x34u));
        t9 = machine_edx;
        edx = t9;
E_10061a5b: ;
    }
E_10061a5e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
