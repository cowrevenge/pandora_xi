/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b62c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_sqshIndex_BuildSpatialGrid_102b62c0.h"
#include "sqshIndex_BuildSpatialGrid_102ba520.h"

uint32_t game_do_sqshIndex_BuildSpatialGrid(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x102b62e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b62e3;
    case 0x102b62e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b62e7;
    case 0x102b62eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b62ea;
    case 0x102b62f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b62f4;
    case 0x102b6303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b6303;
    case 0x102b630bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b630b;
    case 0x102b6358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b6358;
    case 0x102b635fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b635f;
    case 0x102b6364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b6364;
    case 0x102b6369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b6369;
    case 0x102b63a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b63a0;
    default: break;
    }
E_102b62c0:
    t1 = arg_0x4 + 0x14u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (72));
    *out_eax = t1;
    *out_ecx = t2;
    *out_edx = in_edx;
    t3 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t4 = sqshIndex_BuildSpatialGrid(XI_CAST(unsigned char *, (*out_ecx)), t2, t1, edx, esi, 0u, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (52));
        ecx = t5;
        edx = t6;
        ebp = t3;
        esi = t4;
E_102b62e7:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    else
    {
        ecx = t5;
        edx = t6;
        ebp = t3;
        esi = t4;
E_102b62e3:
        eax = 0u;
    }
E_102b62ea:
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (76)) == 0u) goto L_102b635f;
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
E_102b62f4:
    t7 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t7 <= 0) goto L_102b63a0;
    ecx = t7;
E_102b6303:
    ebx = 2u;
    edi = eax + 8u;
L_102b630b: ;
E_102b630b:
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (-8));
    *out_eax = ebx - 2u;
    pnx_esp = pnx_sp0_src - 0x0u;
    t9 = pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx - 2u), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
    t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
    *out_ecx = t10;
    *out_edx = ebx - 1u;
    pnx_esp = pnx_sp0_src - 0xcu;
    pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx - 1u), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx - 2u), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(in_edi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = pnx_sp0_src - 0x18u;
    t14 = pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx - 1u), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(esi));
    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    *out_edx = ebx + 1u;
    pnx_esp = pnx_sp0_src - 0x24u;
    pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx + 1u), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(esi));
    t16 = (*out_edx);
    t17 = arg_0x4 + 1u;
    t18 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
    t19 = arg_0x4;
    arg_0x4 = (uint32_t)(t17);
    if ((int32_t)(t19 + 1u) < (int32_t)t18)
    {
        ecx = t18;
        ebx = ebx + 4u;
        edi = edi + 0x10u;
        goto L_102b630b;
    }
    edx = t16;
E_102b6358:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
L_102b635f: ;
E_102b635f:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (68)) > 0)
    {
E_102b6364:
        ebx = 0u;
        edi = 2u;
L_102b6369: ;
E_102b6369:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi - 2u), (uint32_t)(uintptr_t)(edi - 2u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_eax = edi - 1u;
        *out_ecx = t20;
        *out_edx = t21;
        pnx_esp = pnx_sp0_src - 0xcu;
        t22 = pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi - 1u), (uint32_t)(uintptr_t)(edi - 1u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi - 2u), (uint32_t)(uintptr_t)(edi - 2u), (uint32_t)(uintptr_t)(in_edi));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        pnx_esp = pnx_sp0_src - 0x18u;
        pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi - 1u), (uint32_t)(uintptr_t)(edi - 1u), (uint32_t)(uintptr_t)(esi));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *out_ecx = t25;
        *out_edx = t26;
        pnx_esp = pnx_sp0_src - 0x24u;
        pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi + 1u), (uint32_t)(uintptr_t)(edi + 1u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (68)))
        {
            ecx = t27;
            edx = t28;
            ebx = ebx + 1u;
            edi = edi + 4u;
            goto L_102b6369;
        }
        edx = t28;
    }
L_102b63a0: ;
E_102b63a0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
    return eax;
}
