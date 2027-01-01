/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102df400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltPoint_102df400.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXBlt_BltPoint(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102df416u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); goto E_102df416;
    case 0x102df420u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-68)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); goto E_102df420;
    case 0x102df446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102df446;
    case 0x102df458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102df458;
    case 0x102df45cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df45c;
    case 0x102df466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df466;
    case 0x102df470u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df470;
    case 0x102df493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102df493;
    case 0x102df4a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102df4a5;
    case 0x102df4a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df4a9;
    case 0x102df4b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df4b3;
    case 0x102df4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df4c5;
    case 0x102df51au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df51a;
    case 0x102df52eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df52e;
    case 0x102df542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df542;
    case 0x102df55cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df55c;
    case 0x102df568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df568;
    case 0x102df56bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df56b;
    case 0x102df597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df597;
    case 0x102df5c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df5c6;
    case 0x102df5e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df5e1;
    case 0x102df5f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102df5f4;
    case 0x102df5f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102df5f5;
    case 0x102df5f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102df5f7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103281f3u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102df40au));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 2u)
    {
        loc_10 = t1;
    E_102df420: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t2 << 4u));
        *out_eax = t2 << 4u;
        { xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t3 = Allocator_Generic(t2 << 4u, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx); }
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        if (t3 == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-80));
            edx = t4;
    E_102df458: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            loc_14 = 0u;
        }
        else
        {
            eax = t3;
            ecx = xi_ld32(pnx_sp0 + (-80));
            edx = t4;
            edi = t2;
            loc_34 = t3;
    E_102df446: ;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x102d2a17u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
            *out_ecx = ecx;
            vector_ctor_iterator(0x102d2a17u, eax, 0x10u, edi, edx, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_edx);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            t7 = xi_ld32(pnx_sp0 + (-52));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
            ecx = t5;
            edx = t6;
            loc_14 = t7;
        }
    E_102df45c: ;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        if (loc_14 != 0u)
        {
    E_102df470: ;
            t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t8 << 4u));
            *out_eax = t8 << 4u;
            { xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t9 = Allocator_Generic(t8 << 4u, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx); }
            t10 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t9));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
            if (t9 == 0u)
            {
                eax = t9;
                ecx = xi_ld32(pnx_sp0 + (-80));
                edx = t10;
    E_102df4a5: ;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                loc_18 = 0u;
            }
            else
            {
                eax = t9;
                ecx = xi_ld32(pnx_sp0 + (-80));
                edx = t10;
                edi = t8;
                loc_34 = t9;
    E_102df493: ;
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x102d2a17u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
                *out_ecx = ecx;
                vector_ctor_iterator(0x102d2a17u, eax, 0x10u, edi, edx, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_edx);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                t13 = xi_ld32(pnx_sp0 + (-52));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
                eax = t13;
                ecx = t11;
                edx = t12;
                loc_18 = t13;
            }
    E_102df4a9: ;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
            if (loc_18 != 0u)
            {
    E_102df4c5: ;
                t16 = xi_divu(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u)) << 0x10u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u)));
                t17 = xi_modu(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u)) << 0x10u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u)));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t16));
                t18 = xi_divu(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu)) << 0x10u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu)));
                t19 = xi_modu(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu)) << 0x10u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu)));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
                t20 = xi_divu(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1060u)) << 0x10u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1060u)));
                t21 = xi_modu(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1060u)) << 0x10u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1060u)));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(t20));
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1060u)) == 0u)
                {
                    eax = t20;
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    edx = t21;
                    goto L_102df5e1;
                }
                edx = t21;
                edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu));
                loc_2c = 0u;
                loc_20 = 0u;
                loc_38 = t16;
                loc_3c = t18;
                loc_40 = t20;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
L_102df51a: ;
    E_102df51a: ;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                if (edi == 0u)
                {
                    loc_30 = 0xffffffffu;
                    goto L_102df5c6;
                }
                esi = 0u;
                loc_34 = 0u;
                loc_30 = 0xffffffffu;
                loc_1c = 0u;
L_102df52e: ;
    E_102df52e: ;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                if (((loc_30 ^ esi) & 0xffff0000u) != 0u)
                {
    E_102df542: ;
                    t22 = xi_ld32(pnx_sp0 + (-20));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(t22));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_2c >> 0x10u));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi >> 0x10u));
                    *out_edx = esi >> 0x10u;
                    pnx_gcall_at((pnx_sp0_src - 0x4cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))), 0u, 3u, esi >> 0x10u, loc_2c >> 0x10u, t22);
                    t23 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
                    edx = t23;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_30 = esi;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
    E_102df55c: ;
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u)) == 0u)
                {
                    loc_24 = 0u;
                    loc_28 = 0u;
                }
                else
                {
    E_102df568: ;
                    eax = loc_18;
                    loc_24 = 0u;
                    loc_28 = 0u;
L_102df56b: ;
    E_102df56b: ;
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 + loc_38));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 1u));
                    t24 = xi_ld32(pnx_sp0 + (-20));
                    esi = (loc_24 >> 0x10u) * 0x10u + t24;
                    edi = eax;
                    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
                    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
                    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
                    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
                    if (loc_28 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u)))
                    {
                        eax = eax + 0x10u;
                        loc_24 = loc_24 + loc_38;
                        loc_28 = loc_28 + 1u;
                        goto L_102df56b;
                    }
                    edx = loc_28 + 1u;
                    loc_24 = loc_24 + loc_38;
                    loc_28 = loc_28 + 1u;
                }
    E_102df597: ;
                xi_st32(pnx_sp0 + (-80), (uint32_t)(loc_18));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_20));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(loc_1c));
                *out_edx = edx;
                pnx_gcall_at((pnx_sp0_src - 0x4cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 4u)))) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)), 0u, 3u, loc_1c, loc_20, loc_18);
                t25 = (*out_edx);
                t26 = xi_ld32(pnx_sp0 + (-28)) + 1u;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
                t27 = xi_ld32(pnx_sp0 + (-52)) + xi_ld32(pnx_sp0 + (-60));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t27));
                if (t26 < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu)))
                {
                    edx = t25;
                    esi = t27;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_34 = t27;
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_1c = t26;
                    goto L_102df52e;
                }
                edx = t25;
                edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
L_102df5c6: ;
    E_102df5c6: ;
                xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c + loc_40));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 1u));
                if (loc_20 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1060u)))
                {
                    loc_2c = loc_2c + loc_40;
                    loc_20 = loc_20 + 1u;
                    goto L_102df51a;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                ecx = loc_20 + 1u;
L_102df5e1: ;
    E_102df5e1: ;
                t28 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t28));
                *out_eax = eax;
                t29 = operator_delete(t28, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx);
                t30 = (*out_ecx);
                t31 = (*out_edx);
                t32 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t32));
                operator_delete(t32, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx);
                t33 = (*out_edx);
                eax = 0u;
                edx = t33;
            }
            else
            {
    E_102df4b3: ;
                t14 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t14));
                operator_delete(t14, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx);
                t15 = (*out_edx);
                eax = 0x8007000eu;
                edx = t15;
            }
    E_102df5f4: ;
        }
        else
        {
    E_102df466: ;
            eax = 0x8007000eu;
        }
    E_102df5f5: ;
        esi = xi_ld32(pnx_sp0 + (-72));
        edi = xi_ld32(pnx_sp0 + (-76));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
    else
    {
        loc_10 = t1;
    E_102df416: ;
        eax = 0x80004005u;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_44 = in_ebx;
    }
    E_102df5f7: ;
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(loc_10));
    *out_ebx = loc_44;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
}
