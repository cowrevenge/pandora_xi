/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_init_categories_101bb2b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsMemory_Constructor_101bc9e0.h"
#include "FsWordCategory_init_101ba5c0.h"
#include "FsWordCompletion_CountEntries_101bb130.h"
#include "FsWordCompletion_PackEntries_101bb1a0.h"
#include "TextInputFiles_AppendPadded_101bca40.h"
#include "TextInputFiles_Clear_101bcb30.h"
#include "TextInputFiles_ReserveZeroed_101bcac0.h"

uint32_t FsWordCompletion_init_categories(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101bb2e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101bb2e1;
    case 0x101bb2ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101bb2eb;
    case 0x101bb2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb2fe;
    case 0x101bb308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb308;
    case 0x101bb31eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb31e;
    case 0x101bb325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb325;
    case 0x101bb333u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb333;
    case 0x101bb341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb341;
    case 0x101bb343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb343;
    case 0x101bb349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb349;
    case 0x101bb355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb355;
    case 0x101bb37fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb37f;
    case 0x101bb383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb383;
    case 0x101bb39au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb39a;
    case 0x101bb3adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb3ad;
    case 0x101bb3fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb3fc;
    case 0x101bb406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101bb406;
    case 0x101bb41du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101bb41d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x91u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xbu));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st8(pnx_sp0 + (-76), (uint8_t)(7u));
    xi_st8(pnx_sp0 + (-75), (uint8_t)((uint8_t)t1));
    xi_st8(pnx_sp0 + (-74), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-73), (uint8_t)(0u));
    *out_eax = (in_eax & 0xffffff00u) | t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t2 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x91u, (*out_edx), (pnx_sp0_src - 0x64u), 0xbu, 0x91u, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
L_101bb2e1: ;
    E_101bb2e1: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t4;
        edx = edx + 1u;
        goto L_101bb2e1;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t4;
    edx = edx + 1u;
    E_101bb2eb: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x92u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xbu));
    *out_eax = eax;
    *out_ecx = ecx;
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x92u, (*out_edx), (pnx_sp0_src - 0x64u), 0xbu, 0x92u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
L_101bb2fe: ;
    E_101bb2fe: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        edx = edx + 1u;
        goto L_101bb2fe;
    }
    edx = edx + 1u;
    E_101bb308: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    *out_edx = edx;
    t8 = (FsWordCompletion_CountEntries((uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, reg_ebx, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20cu)) == 0u)
    {
        eax = t8;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20cu));
        edx = t9;
    E_101bb325: ;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0xcu));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t11 = Allocator_Generic(0xcu, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx); }
        t12 = (*out_edx);
        if (t11 == 0u)
        {
            edx = t12;
    E_101bb341: ;
            eax = 0u;
        }
        else
        {
            eax = t11;
            edx = t12;
    E_101bb333: ;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x4000u));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t13 = (FsMemory_Constructor(eax, 0x4000u, 0u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        }
    E_101bb343: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20cu), (uint32_t)(eax));
    }
    else
    {
        eax = t8;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20cu));
        edx = t9;
    E_101bb31e: ;
        *out_edx = edx;
        TextInputFiles_Clear(XI_CAST(uint32_t *, ecx), (*out_eax));
        t10 = (*out_edx);
        edx = t10;
    }
    E_101bb349: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) <= 0) goto L_101bb3fc;
    eax = xi_ld32(pnx_sp0 + (-8));
    E_101bb355: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x4cu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    *out_eax = eax;
    t15 = TextInputFiles_AppendPadded(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0x4cu, 0u);
    t16 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t16));
    *out_edx = t16;
    t17 = TextInputFiles_ReserveZeroed(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20cu))), t16);
    t18 = (*out_edx);
    if (t15 == 0u) goto L_101bb3fc;
    edx = t18;
    ebp = t15;
    edi = t17;
    E_101bb37f: ;
    if (edi == 0u) goto L_101bb3fc;
    E_101bb383: ;
    t19 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-92), (uint32_t)(t19)); FsWordCompletion_PackEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, reg_ebx, (pnx_sp0_src - 0x64u), edi, out_ecx, out_edx); }
    t20 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x214u)) >= 0)
    {
        edx = t20;
    }
    else
    {
        edx = t20;
    E_101bb39a: ;
        t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x214u), (uint32_t)(t21));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u), (uint32_t)(t21 + 1u));
    }
    E_101bb3ad: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x214u));
    { pnx_callee_eax = (*out_eax); (FsWordCategory_init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + t22 * 0x1f0u + 0x22cu), &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x214u));
    t24 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t23 * 0x1f0u + 0x22cu));
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t23 * 0x1f0u + 0x22cu));
    t26 = pnx_gcall_at((pnx_sp0_src - 0x58u), xi_ld32(XI_PTR(unsigned char *, t25 + 0x14u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self) + t23 * 0x1f0u + 0x22cu, 0u, 4u, ebp, edi, t24, 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (t26 & 0xffffff00u) | 1u;
L_101bb3fc: ;
    E_101bb3fc: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x214u)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x214u));
    }
    else
    {
    E_101bb406: ;
        t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x214u), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u), (uint32_t)(t27 - 1u));
        eax = t27 - 1u;
    }
    E_101bb41d: ;
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return eax & 0xffffff00u;
}
