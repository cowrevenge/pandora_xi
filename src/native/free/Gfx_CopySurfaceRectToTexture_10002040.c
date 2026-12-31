/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_CopySurfaceRectToTexture_10002040.h"
#include "D3DXLoadSurfaceFromSurface_102d4535.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

uint32_t Gfx_CopySurfaceRectToTexture(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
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
    case 0x10002077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10002077;
    case 0x10002096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10002096;
    case 0x100020a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100020a7;
    case 0x100020c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100020c8;
    case 0x100020dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100020df;
    case 0x100020e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100020e7;
    case 0x100020f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100020f5;
    case 0x100020f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100020f9;
    case 0x100020ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100020ff;
    case 0x10002105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10002105;
    case 0x1000210du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1000210d;
    case 0x1000211bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1000211b;
    default: break;
    }
E_10002040:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t1 = (in_eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg4) + (12)) - xi_ld16(XI_PTR(unsigned char *, arg4) + (4)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg4) + (8)) - xi_ld16(XI_PTR(unsigned char *, arg4) + (0))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    *out_eax = t1;
    *out_edx = in_edx;
    t3 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t3), 0u, 1u, t2, t1, 0u, 0u, in_ebx, 0u, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        ecx = t5;
        esi = t4;
        goto L_10002096;
    }
    eax = t4;
    edx = t6;
E_10002077:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x200u));
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t8 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t7), eax, 1u, 0x200u, 0x200u, eax, 0u, in_ebx, 0u, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        esi = t8;
        goto L_100020df;
    }
    ecx = t9;
    esi = t8;
L_10002096: ;
E_10002096:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((int32_t)t12 < 0)
    {
        ecx = t13;
        edx = t14;
        goto L_100020df;
    }
E_100020a7:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t15 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t15));
    *out_eax = t15;
    *out_ecx = arg2;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t16 = D3DXLoadSurfaceFromSurface(0u, t15, 0u, arg4, arg1, 0u, arg2, 3u, 0u, in_ebx, ecx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, edx, esi, arg1, 0u, arg2, 3u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((int32_t)t16 < 0)
    {
        ecx = t17;
        edx = t18;
        goto L_100020df;
    }
    eax = t16;
E_100020c8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    t19 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
    *out_eax = eax;
    *out_ecx = arg3;
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0x14u;
    t20 = pnx_gcall_at(pnx_esp, 0x10002130u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t19));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((uint8_t)t20 != 0u)
    {
        ecx = t21;
        edx = t22;
        goto L_10002105;
    }
    ecx = t21;
    edx = t22;
L_100020df: ;
E_100020df:
    if (xi_ld32(pnx_sp0 + (-4)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-4));
E_100020e7:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        *out_eax = eax;
        t27 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t28 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(eax));
        t29 = (*out_ecx);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        eax = t28;
        ecx = t29;
        loc_4 = 0u;
    }
E_100020f5:
    if (esi != 0u)
    {
E_100020f9:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi));
        eax = t30;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_100020ff:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_10002105: ;
E_10002105:
    if (xi_ld32(pnx_sp0 + (-4)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-4));
E_1000210d:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        *out_eax = eax;
        t23 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(eax));
        t25 = (*out_ecx);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        eax = t24;
        ecx = t25;
        loc_4 = 0u;
    }
E_1000211b:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (t26 & 0xffffff00u) | 1u;
    return eax;
}
