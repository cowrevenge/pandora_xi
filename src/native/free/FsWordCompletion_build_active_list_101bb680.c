/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_build_active_list_101bb680.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsMemory_Constructor_101bc9e0.h"
#include "FsWordCompletion_AddItem_101bb5a0.h"
#include "FsWordCompletion_CountSupported_101bb430.h"
#include "TextInputFiles_Clear_101bcb30.h"

uint32_t FsWordCompletion_build_active_list(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101bb6b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_101bb6b0;
    case 0x101bb6bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_101bb6ba;
    case 0x101bb6cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bb6cd;
    case 0x101bb6d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bb6d7;
    case 0x101bb6edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bb6ed;
    case 0x101bb6f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bb6f4;
    case 0x101bb702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bb702;
    case 0x101bb710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bb710;
    case 0x101bb712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bb712;
    case 0x101bb718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bb718;
    default: break;
    }

    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x93u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xbu));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st8(pnx_sp0 + (-76), (uint8_t)(0x13u));
    xi_st8(pnx_sp0 + (-75), (uint8_t)((uint8_t)t1));
    xi_st8(pnx_sp0 + (-74), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-73), (uint8_t)(0u));
    *out_eax = (in_eax & 0xffffff00u) | t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t2 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x93u, (*out_edx), (pnx_sp0_src - 0x60u), 0xbu, 0x93u, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
L_101bb6b0: ;
    E_101bb6b0: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t4;
        edx = edx + 1u;
        goto L_101bb6b0;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t4;
    edx = edx + 1u;
    E_101bb6ba: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x94u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xbu));
    *out_eax = eax;
    *out_ecx = ecx;
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x94u, (*out_edx), (pnx_sp0_src - 0x60u), 0xbu, 0x94u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
L_101bb6cd: ;
    E_101bb6cd: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        edx = edx + 1u;
        goto L_101bb6cd;
    }
    edx = edx + 1u;
    E_101bb6d7: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    t8 = (FsWordCompletion_CountSupported(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), reg_ebx, (*out_edi), edx, (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x210u)) == 0u)
    {
        eax = t8;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x210u));
        edx = t9;
    E_101bb6f4: ;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0xcu));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t12 = Allocator_Generic(0xcu, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx); }
        t13 = (*out_edx);
        if (t12 == 0u)
        {
            edx = t13;
    E_101bb710: ;
            eax = 0u;
        }
        else
        {
            eax = t12;
            edx = t13;
    E_101bb702: ;
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1200u));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t14 = (FsMemory_Constructor(eax, 0x1200u, 0u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    E_101bb712: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x210u), (uint32_t)(eax));
    }
    else
    {
        eax = t8;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x210u));
        edx = t9;
    E_101bb6ed: ;
        *out_eax = eax;
        *out_edx = edx;
        t10 = TextInputFiles_Clear(XI_CAST(uint32_t *, ecx), (*out_eax));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    E_101bb718: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x218u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    FsWordCompletion_AddItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x218u, 0x13u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x64u), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    return (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x218u)) & 0xffffff00u) | (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x218u)) >= 0;
}
