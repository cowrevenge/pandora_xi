/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_Init_10081ba0.h"
#include "Actor_CountAll_10082bf0.h"
#include "CXiActor_LinkIntoDrawList_10081ae0.h"
#include "fn_10026e90_10026e90.h"

void CXiActor_Init(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_esi = 0u;
    double d17;
    double d21;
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
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10081bf0u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10081bf0;
    case 0x10081bf7u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10081bf7;
    case 0x10081c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10081c01;
    case 0x10081c03u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10081c03;
    case 0x10081c0au: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10081c0a;
    case 0x10081c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10081c14;
    case 0x10081cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10081cd3;
    case 0x10081cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10081cdb;
    default: break;
    }

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0x103581b4u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = fn_10026e90(t2, 0x103581b4u, out_edx);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t7 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t6 + 0x1c0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0x103581c4u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    fn_10026e90(t7, 0x103581c4u, out_edx);
    t10 = (*out_edx);
    pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x268u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 9u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
    E_10081c03: ;
        eax = 0x103d3c84u;
L_10081c0a: ;
    E_10081c0a: ;
        t12 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0xb8u), (uint8_t)((uint8_t)t12));
        if ((uint8_t)t12 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t12;
            goto L_10081c0a;
        }
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
    E_10081bf0: ;
        eax = 0x1035821cu;
L_10081bf7: ;
    E_10081bf7: ;
        t11 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1035821cu + 0xb8u), (uint8_t)((uint8_t)t11));
        if ((uint8_t)t11 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t11;
            goto L_10081bf7;
        }
    E_10081c01: ;
    }
    E_10081c14: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) & 0xfffff800u;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint32_t)(0x80808080u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb2u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(0u));
    *out_edx = t14;
    pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t14 + 0x1acu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0x40a00000u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    d17 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103581a0u)) * (double)(XI_GLOBAL(float, 0x1032cfdcu)));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t19 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t18 + 0x1a4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, cow_f2bits(d17));
    t20 = (*out_ecx);
    d21 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103581a0u)) * (double)(XI_GLOBAL(float, 0x1032cfd8u)));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t22 + 0x1b4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, cow_f2bits(d21));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = t24;
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t26 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t25 + 0x290u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
    t27 = (*out_edx);
    { pnx_callee_esi = (*out_esi); CXiActor_LinkIntoDrawList(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx, &pnx_callee_esi); t28 = 0u; }
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t29 + 0x350u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 9u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        ecx = t30;
        edx = t31;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        ecx = t30;
        edx = t31;
    E_10081cd3: ;
        *out_eax = eax;
        *out_ecx = ecx;
        t32 = Actor_CountAll(edx, (pnx_sp0_src - 0xcu), out_edx);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(t32));
        eax = t32;
        ecx = t33;
        edx = t34;
    }
    E_10081cdb: ;
    *out_eax = eax;
    t35 = Actor_CountAll(edx, (pnx_sp0_src - 0xcu), out_edx);
    t36 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(t35));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t36;
    return;
}
