/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eb712.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_UpdateDebugText_102eb712.h"
#include "CD3DXDwStack_Push_102f5233.h"

void CD3DXAssembler_UpdateDebugText(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    case 0x102eb727u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); goto E_102eb727;
    case 0x102eb75du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102eb75d;
    case 0x102eb76au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102eb76a;
    case 0x102eb776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102eb776;
    case 0x102eb77eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb77e;
    case 0x102eb788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102eb788;
    case 0x102eb79au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb79a;
    case 0x102eb79du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb79d;
    case 0x102eb7a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb7a1;
    case 0x102eb7c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102eb7c3;
    case 0x102eb7cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb7cd;
    case 0x102eb7d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb7d4;
    case 0x102eb7deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102eb7de;
    case 0x102eb7e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102eb7e5;
    default: break;
    }
E_102eb712:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    t1 = xi_ld32(self + (176));
    if (t1 == 0u)
    {
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_10 = in_ebx;
    }
    else
    {
E_102eb727:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        t2 = (((xi_ld32(self + (196)) - xi_ld32(self + (184)) + 3u) << 0xeu & 0xffff0000u) + 0x10000u & 0x7fff0000u) | 0xfffeu;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
        t3 = xi_ld32(self + (196)) - xi_ld32(self + (184));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
        *out_eax = t2;
        *out_edx = in_edx;
        t4 = xi_ld32(self + (184));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t5 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t2, in_df, 0u, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        esi = t4;
        edi = t3;
E_102eb75d:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x54584554u));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t7 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), 0x54584554u, in_df, 0u, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_102eb76a:
        t9 = xi_ld32(self + (160));
        xi_st32(self + (160), (uint32_t)(t9 + 8u));
        if (edi < 4u)
        {
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
E_102eb776:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(edi >> 2u));
            eax = edi >> 2u;
            loc_8 = edi >> 2u;
L_102eb77e: ;
E_102eb77e:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t10 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), xi_ld32(XI_PTR(unsigned char *, esi) + (0)), in_df, 0u, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
E_102eb788:
            t12 = xi_ld32(self + (160));
            xi_st32(self + (160), (uint32_t)(t12 + 4u));
            t13 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t13 - 1u));
            if (t13 != 1u)
            {
                esi = esi + 4u;
                edi = edi - 4u;
                loc_8 = t13 - 1u;
                goto L_102eb77e;
            }
            esi = esi + 4u;
            edi = edi - 4u;
            loc_8 = t13 - 1u;
E_102eb79a:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(edi));
            loc_c = edi;
        }
E_102eb79d:
        if (edi != 0u)
        {
E_102eb7a1:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            t14 = edi;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
            ecx = t14 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t14 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            t15 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
            *out_eax = t14;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t16 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t15, in_df, 0u, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
E_102eb7c3:
            t18 = xi_ld32(self + (160));
            xi_st32(self + (160), (uint32_t)(t18 + 4u));
            edi = xi_ld32(pnx_sp0 + (-12));
        }
E_102eb7cd:
        if (edi != 4u)
        {
            esi = xi_ld32(pnx_sp0 + (-20));
            edi = xi_ld32(pnx_sp0 + (-24));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            esi = xi_ld32(pnx_sp0 + (-20));
            edi = xi_ld32(pnx_sp0 + (-24));
E_102eb7d4:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            pnx_esp = pnx_sp0_src - 0x10u;
            CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x74u), 0u, in_df, 0u, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_102eb7de:
            t19 = xi_ld32(self + (160));
            xi_st32(self + (160), (uint32_t)(t19 + 4u));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
E_102eb7e5:
    *out_ebx = loc_10;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    return;
}
