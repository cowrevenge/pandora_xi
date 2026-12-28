/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f4b4c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_Initialize_102f4b4c.h"
#include "CD3DXText_OnResetDevice_102f4a63.h"
#include "D3DXCreateSprite_102dadca.h"

uint32_t CD3DXText_Initialize(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10cu;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = (*out_edx);
    uint32_t loc_4;
    uint32_t loc_ec;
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
    case 0x102f4bc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-236)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-236)); goto E_102f4bc4;
    case 0x102f4bd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102f4bd8;
    case 0x102f4c23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102f4c23;
    case 0x102f4c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102f4c2a;
    case 0x102f4c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102f4c49;
    case 0x102f4c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102f4c86;
    case 0x102f4c88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f4c88;
    default: break;
    }
E_102f4b4c:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(in_esi));
    xi_st32(XI_PTRP(unsigned char *, self) + (172), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2640u))));
    XI_GLOBAL(uint32_t, 0x109b2640u) = (uint32_t)(uintptr_t)(self);
;
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xecu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-232))));
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t1));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-232))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t2 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t2));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t3 = (*out_edx);
    t4 = xi_ld32(pnx_sp0 + (-220)) & 0x20000000u;
    xi_st32(self + (80), (uint32_t)(t4));
    xi_st32(self + (88), (uint32_t)(0x40u));
    xi_st32(self + (92), (uint32_t)(0x10u));
    xi_st32(self + (84), (uint32_t)(0x15u));
    *out_eax = t4;
    *out_edx = t3;
    t5 = (uint32_t)(uintptr_t)(CD3DXText_OnResetDevice(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((int32_t)t5 < 0)
    {
        eax = t5;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_ec = in_esi;
    }
    else
    {
        ecx = t6;
        edx = t7;
E_102f4bc4:
        xi_st32(pnx_sp0 + (-240), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu));
        t8 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t8));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xecu);
    t9 = (uint32_t)(uintptr_t)(D3DXCreateSprite(XI_CAST(unsigned char *, (*out_ecx)), t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t10 = (*out_edx);
        if ((int32_t)t9 < 0)
        {
            eax = t9;
            ebx = in_ebx;
            edi = in_edi;
            loc_4 = in_ebp;
            loc_ec = in_esi;
        }
        else
        {
            edx = t10;
E_102f4bd8:
            xi_st32(pnx_sp0 + (-240), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-248), (uint32_t)(0xau));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
            eax = 0u;
            ecx = 0xau;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
            xi_st32(self + (112), (uint32_t)(0x28u));
            xi_st32(self + (116), (uint32_t)(0x100u));
            xi_st32(self + (120), (uint32_t)(0x100u));
            xi_st16(self + (124), (uint16_t)(1u));
            xi_st32(self + (128), (uint32_t)(0u));
            xi_st16(self + (126), (uint16_t)(0x20u));
            xi_st32(self + (164), (uint32_t)(0x15u));
            *out_eax = 0x100u;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xf4u;
            t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329050u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* gdi32.dll!CreateCompatibleDC */
            t12 = (*out_edx);
            xi_st32(self + (108), (uint32_t)(t11));
            if (t11 != 0u)
            {
                eax = t11;
                edx = t12;
                goto L_102f4c2a;
            }
L_102f4c23: ;
E_102f4c23:
            eax = 0x8007000eu;
L_102f4c86: ;
E_102f4c86:
            ebx = xi_ld32(pnx_sp0 + (-240));
            edi = xi_ld32(pnx_sp0 + (-244));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_ec = xi_ld32(pnx_sp0 + (-236));
        }
    }
E_102f4c88:
    *out_ebx = ebx;
    *out_esi = loc_ec;
    *out_edi = edi;
    *out_ebp = loc_4;
    return eax;
L_102f4c2a: ;
E_102f4c2a:
    xi_st32(self + (120), (uint32_t)(-xi_ld32(self + (120))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xf4u;
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329040u)), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u)), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u)), 0u, 0u);   /* gdi32.dll!CreateDIBSection */
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(self + (152), (uint32_t)(t13));
    if (t13 == 0u) goto L_102f4c23;
    eax = t13;
    ecx = t14;
    edx = t15;
E_102f4c49:
    xi_st32(self + (120), (uint32_t)(-xi_ld32(self + (120))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(2u));
    t16 = xi_ld32(self + (108));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t16));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xf4u;
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329044u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t16), 2u);   /* gdi32.dll!SetBkMode */
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
    t20 = xi_ld32(self + (108));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t20));
    *out_ecx = t18;
    *out_edx = t19;
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329048u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t20), 0u);   /* gdi32.dll!SetBkColor */
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0xffffffu));
    t24 = xi_ld32(self + (108));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t24));
    *out_ecx = t22;
    *out_edx = t23;
    t25 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032904cu)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t24), 0xffffffu);   /* gdi32.dll!SetTextColor */
    t26 = (*out_ecx);
    t27 = (*out_edx);
    t28 = xi_ld32(self + (152));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t28));
    t29 = xi_ld32(self + (108));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t29));
    t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329064u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t28));   /* gdi32.dll!SelectObject */
    xi_st32(self + (156), (uint32_t)(t30));
    eax = 0u;
    goto L_102f4c86;
    return eax;
}
