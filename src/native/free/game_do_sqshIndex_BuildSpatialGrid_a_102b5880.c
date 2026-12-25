/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b5880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_sqshIndex_BuildSpatialGrid_a_102b5880.h"
#include "game_do_sqshIndex_BuildSpatialGrid_shared_step_102ba9d0.h"
#include "sqshIndex_BuildSpatialGrid_102ba520.h"

uint32_t game_do_sqshIndex_BuildSpatialGrid_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t2;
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
    case 0x102b58a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58a0;
    case 0x102b58a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58a3;
    case 0x102b58b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58b0;
    case 0x102b58b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58b4;
    case 0x102b58bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58bf;
    case 0x102b58f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58f1;
    case 0x102b58f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58f8;
    case 0x102b58fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58fc;
    case 0x102b5903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b5903;
    case 0x102b592au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b592a;
    default: break;
    }
E_102b5880:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    *out_eax = arg1 + 0x14u;
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = sqshIndex_BuildSpatialGrid(XI_CAST(unsigned char *, (*out_ecx)), t1, arg1 + 0x14u, edx, esi, 0u, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        ecx = t3;
        edx = t4;
        esi = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        ecx = t3;
        edx = t4;
        esi = t2;
E_102b58a0:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
E_102b58a3:
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        goto L_102b58f8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
E_102b58b0:
    if ((int32_t)eax <= 0) goto L_102b592a;
E_102b58b4:
    ebx = 2u;
    ebp = eax;
    edi = edi + 8u;
L_102b58bf: ;
E_102b58bf:
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (-8));
    *out_eax = ebx - 2u;
    pnx_esp = pnx_sp0_src - 0x0u;
    t6 = pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx - 2u), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
    t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
    *out_ecx = t7;
    *out_edx = ebx - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx - 1u), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx - 2u), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(in_ebp));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x18u;
    pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx - 1u), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (ebp != 1u)
    {
        ecx = t10;
        ebx = ebx + 3u;
        ebp = ebp - 1u;
        edi = edi + 0xcu;
        goto L_102b58bf;
    }
    edx = t11;
E_102b58f1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
L_102b58f8: ;
E_102b58f8:
    if ((int32_t)eax > 0)
    {
E_102b58fc:
        ebx = eax;
        edi = 2u;
L_102b5903: ;
E_102b5903:
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        (game_do_sqshIndex_BuildSpatialGrid_shared_step(esi, edi - 2u, edi - 2u, edx, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        *out_eax = edi - 1u;
        *out_ecx = t12;
        *out_edx = t13;
        pnx_esp = pnx_sp0_src - 0x8u;
        t14 = pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi - 1u), (uint32_t)(uintptr_t)(edi - 1u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi - 2u), (uint32_t)(uintptr_t)(edi - 2u), (uint32_t)(uintptr_t)(in_edi));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_ecx = t15;
        *out_edx = t16;
        pnx_esp = pnx_sp0_src - 0x14u;
        pnx_gcall_at(pnx_esp, 0x102ba9d0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi - 1u), (uint32_t)(uintptr_t)(edi - 1u), (uint32_t)(uintptr_t)(esi));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (ebx != 1u)
        {
            ecx = t17;
            edx = t18;
            ebx = ebx - 1u;
            edi = edi + 3u;
            goto L_102b5903;
        }
        edx = t18;
    }
L_102b592a: ;
E_102b592a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
    return eax;
}
