/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d0a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetDepthScale_100d0a80.h"
#include "Skel_GetTableAfterBones_10035250.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t CXiSkeletonActor_GetDepthScale(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
double d10;
    double d14;
    double d18;
    double d22;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x100d0a95u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d0a95;
    case 0x100d0aa1u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d0aa1;
    case 0x100d0aaau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d0aaa;
    case 0x100d0acbu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d0acb;
    case 0x100d0adeu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d0ade;
    case 0x100d0af5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d0af5;
    case 0x100d0b08u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d0b08;
    case 0x100d0b1fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d0b1f;
    case 0x100d0b32u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d0b32;
    default: break;
    }
E_100d0a80:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        goto L_100d0aa1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    edx = t2;
E_100d0a95:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = Skel_GetTableAfterBones(XI_CAST(unsigned char *, eax + 8u), (pnx_esp - 0x4u));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100d0aaa;
    }
    eax = t3;
    edx = t4;
L_100d0aa1: ;
E_100d0aa1:
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x1032961cu)));
    return eax;
L_100d0aaa: ;
E_100d0aaa:
    d5 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20)));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t6 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t8 = (*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    if (!(d9 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t7 & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_4_f = d5;
        goto L_100d0b32;
    }
    eax = (t7 & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t8;
    loc_4_f = d5;
E_100d0acb:
    d10 = (double)xi_ldf32(self + (1880));
    if (!(d10 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100d0b1f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100d0ade:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t11 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    if (!(d14 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        edx = t13;
        goto L_100d0b08;
    }
    eax = (t12 & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t13;
E_100d0af5:
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (1876)) * loc_4_f) * (double)(XI_GLOBAL(float, 0x10331398u))));
    return eax;
L_100d0b08: ;
E_100d0b08:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t15 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t17 = (*out_edx);
    d18 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    *out_edx = t17;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * loc_4_f) * (double)(XI_GLOBAL(float, 0x10331398u))));
    return t16;
L_100d0b1f: ;
E_100d0b1f:
    *out_esi = in_esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (1880)) * loc_4_f) * (double)(XI_GLOBAL(float, 0x10331398u))));
    return eax;
L_100d0b32: ;
E_100d0b32:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t19 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t20 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t21 = (*out_edx);
    d22 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    *out_edx = t21;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 * loc_4_f) * (double)(XI_GLOBAL(float, 0x10331398u))));
    return t20;
    return eax;
}
