/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005f820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTask_OnMove_1005f820.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t ActorColorDriveTask_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
double d14;
    double d19;
    double d24;
    double d37;
    double d4;
    double d6;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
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
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1005f830u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f830;
    case 0x1005f83eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f83e;
    case 0x1005f85du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f85d;
    case 0x1005f867u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f867;
    case 0x1005f870u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f870;
    case 0x1005f929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f929;
    case 0x1005f935u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f935;
    case 0x1005f948u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f948;
    case 0x1005f959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f959;
    case 0x1005f96au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f96a;
    case 0x1005f97au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1005f97a;
    default: break;
    }
E_1005f820:
    if (xi_ld8(self + (133)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (133));
        goto L_1005f83e;
    }
E_1005f830:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return (t2 & 0xffffff00u) | 1u;
L_1005f83e: ;
E_1005f83e:
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    t5 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d6 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_stf32(self + (116), (float)((float)d4));
    if (!(d4 < d6))
    {
        ecx = t5;
        x0 = d4;
E_1005f867:
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (120))));
    }
    else
    {
        ecx = t5;
        x0 = d4;
E_1005f85d:
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
E_1005f870:
    t7 = xi_ld8(self + (126));
    t8 = xi_ld8(self + (130)) - xi_ld8(self + (126));
    *out_edx = t8;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t8 * x0) + (double)(int32_t)t7);
    xi_fpush(pnx_st, pnx_top, d9);
    pnx_esp = pnx_sp0_src - 0x14u;
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    t12 = xi_ld8(self + (125));
    t13 = xi_ld8(self + (129)) - t12;
    *out_ecx = t13;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t13 * x0) + (double)(int32_t)t12);
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = xi_ld8(self + (124));
    t18 = xi_ld8(self + (128)) - t17;
    *out_edx = t18;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t18 * x0) + (double)(int32_t)t17);
    xi_fpush(pnx_st, pnx_top, d19);
    t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    t22 = xi_ld8(self + (127));
    t23 = xi_ld8(self + (131)) - t22;
    *out_edx = t21;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t23 * x0) + (double)(int32_t)t22);
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t28 = (*out_edx);
    if (t27 == 0u)
    {
        eax = t27;
        edx = t28;
    }
    else
    {
        eax = t27;
        edx = t28;
        loc_c = ((t10 << 0x10u | (uint32_t)(uint8_t)t15 << 8u | (uint8_t)t20) & 0xffffffu) | (uint32_t)(uint8_t)t25 << 0x18u;
E_1005f929:
        if (xi_ld8(self + (132)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (132));
E_1005f948:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
    t33 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t33) + (0));
            t34 = xi_ld32(XI_PTR(unsigned char *, t33) + (0));
            t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(loc_c));
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (132));
E_1005f935:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
    t29 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t29) + (0));
            t30 = xi_ld32(XI_PTR(unsigned char *, t29) + (0));
            t31 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (96))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(loc_c));
            t32 = (*out_edx);
            eax = t31;
            edx = t32;
        }
    }
E_1005f959:
    d37 = (double)xi_ldf32(self + (116));
    if (!(d37 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1005f97a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1005f96a:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t38 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t39 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t40 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t40;
    return (t39 & 0xffffff00u) | 1u;
L_1005f97a: ;
E_1005f97a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
