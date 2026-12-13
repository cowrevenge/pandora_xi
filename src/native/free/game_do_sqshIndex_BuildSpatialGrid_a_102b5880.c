/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b5880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_sqshIndex_BuildSpatialGrid_a_102b5880.h"
#include "game_do_sqshIndex_BuildSpatialGrid_shared_step_102ba9d0.h"

uint32_t game_do_sqshIndex_BuildSpatialGrid_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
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
    case 0x102b58a0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58a0;
    case 0x102b58a3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58a3;
    case 0x102b58b0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58b0;
    case 0x102b58b4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58b4;
    case 0x102b58bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58bf;
    case 0x102b58f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58f1;
    case 0x102b58f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58f8;
    case 0x102b58fcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b58fc;
    case 0x102b5903u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b5903;
    case 0x102b592au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b592a;
    default: break;
    }
E_102b5880:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
    *out_eax = arg1 + 0x14u;
    *out_ecx = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102ba520u)(t1, arg1 + 0x14u);
    t3 = in_ecx;
    t4 = machine_edx;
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102ba9d0u)(esi, ebx - 2u, t5, in_ebp, in_edi, in_esi, in_ebx);
    t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
    *out_ecx = t7;
    *out_edx = ebx - 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102ba9d0u)(esi, ebx - 1u, t7, esi, ebx - 2u, t5, in_ebp);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_ecx = t8;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102ba9d0u)(esi, ebx, xi_ld32(XI_PTR(unsigned char *, edi) + (0)), esi, ebx - 1u, t7, esi);
    t10 = in_ecx;
    t11 = machine_edx;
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
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
        (game_do_sqshIndex_BuildSpatialGrid_shared_step(esi, edi - 2u, edi - 2u, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t12 = in_ecx;
        t13 = machine_edx;
        *out_eax = edi - 1u;
        *out_ecx = t12;
        *out_edx = t13;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t14 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102ba9d0u)(esi, edi - 1u, edi - 1u, esi, edi - 2u, edi - 2u, in_edi);
        t15 = in_ecx;
        t16 = machine_edx;
        *out_ecx = t15;
        *out_edx = t16;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102ba9d0u)(esi, edi, edi, esi, edi - 1u, edi - 1u, esi);
        t17 = in_ecx;
        t18 = machine_edx;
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
