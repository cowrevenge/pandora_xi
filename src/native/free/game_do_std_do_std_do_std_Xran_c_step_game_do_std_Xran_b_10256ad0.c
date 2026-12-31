/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10256ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_do_std_do_std_Xran_c_step_game_do_std_Xran_b_10256ad0.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_do_std_Xran_b_10256c40.h"

void game_do_std_do_std_do_std_Xran_c_step_game_do_std_Xran_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    int64_t q1;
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
    case 0x10256addu: self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10256add;
    case 0x10256aeeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256aee;
    case 0x10256af2u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256af2;
    case 0x10256b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b0a;
    case 0x10256b10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b10;
    case 0x10256b12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b12;
    case 0x10256b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b3c;
    case 0x10256b40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b40;
    case 0x10256b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b72;
    case 0x10256b7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b7c;
    case 0x10256b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b8f;
    case 0x10256b93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b93;
    case 0x10256b9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b9b;
    case 0x10256b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256b9f;
    case 0x10256ba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256ba1;
    case 0x10256bbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256bba;
    case 0x10256bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256bbe;
    case 0x10256bc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256bc2;
    case 0x10256bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256bcc;
    case 0x10256be1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256be1;
    case 0x10256be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256be5;
    case 0x10256bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256bed;
    case 0x10256bf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256bf1;
    case 0x10256bf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256bf3;
    case 0x10256c10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256c10;
    case 0x10256c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256c14;
    case 0x10256c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256c1e;
    case 0x10256c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10256c28;
    case 0x10256c2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10256c2f;
    default: break;
    }
E_10256ad0:
    if (arg_0x4 != 0u)
    {
        ebp = arg_0x4;
E_10256add:
        xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (0))));
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
E_10256af2:
            q1 = (int64_t)cow_muls(0x92492493u, xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) - eax);
            t2 = (uint32_t)((int32_t)(cow_qhi(q1) + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) - eax) >> 4u);
            ecx = t2 >> 0x1fu;
            edx = t2 + (t2 >> 0x1fu);
        }
        else
        {
E_10256aee:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = 0u;
        }
E_10256b0a:
        if ((int32_t)edx >= 0)
        {
            eax = edx;
        }
        else
        {
E_10256b10:
            eax = 0u;
        }
E_10256b12:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t3 = Allocator_Generic(eax * 0x1cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t3));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        arg_0x4 = (uint32_t)(t5);
        if (t6 == t7)
        {
            edx = t4;
            edi = t3;
            goto L_10256b7c;
        }
        eax = t3;
        ecx = t5;
        edx = t4;
        ebx = t6;
        edi = t3;
L_10256b3c: ;
E_10256b3c:
        if (edi != 0u)
        {
E_10256b40:
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t8 = game_do_std_Xran_b(0u, XI_CAST(unsigned char *, edi), ebx, in_af, in_cf, in_df, ebp, ebx, edi, (*out_edx), esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            t11 = xi_ld16(XI_PTR(unsigned char *, ebx) + (16));
            xi_st16(XI_PTR(unsigned char *, edi) + (16), (uint16_t)((uint16_t)t11));
            xi_st16(XI_PTR(unsigned char *, edi) + (18), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (18))));
            t12 = xi_ld16(XI_PTR(unsigned char *, ebx) + (20));
            xi_st16(XI_PTR(unsigned char *, edi) + (20), (uint16_t)((uint16_t)t12));
            t13 = xi_ld16(XI_PTR(unsigned char *, ebx) + (22));
            xi_st16(XI_PTR(unsigned char *, edi) + (22), (uint16_t)((uint16_t)t13));
            t14 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
            xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(t14));
            eax = ((t8 | t11) & 0xffff0000u) | t13;
            ecx = arg_0x4;
            edx = (t10 & 0xffff0000u) | t12;
        }
E_10256b72:
        if (ebx + 0x1cu != ecx)
        {
            ebx = ebx + 0x1cu;
            edi = edi + 0x1cu;
            goto L_10256b3c;
        }
        edi = edi + 0x1cu;
L_10256b7c: ;
E_10256b7c:
        xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(edi));
        xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(edi));
        t15 = xi_ld8(XI_PTR(unsigned char *, arg2) + (16));
        xi_st8(XI_PTR(unsigned char *, ebp) + (16), (uint8_t)((uint8_t)t15));
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
            edx = (edx & 0xffffff00u) | t15;
E_10256b93:
            eax = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (24)) - ecx) >> 2u);
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
            edx = (edx & 0xffffff00u) | t15;
E_10256b8f:
            eax = 0u;
        }
E_10256b9b:
        if ((int32_t)eax < 0)
        {
E_10256b9f:
            eax = 0u;
        }
E_10256ba1:
        *out_eax = eax << 2u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t16 = Allocator_Generic(eax << 2u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(t16));
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == xi_ld32(XI_PTR(unsigned char *, arg2) + (24)))
        {
            eax = t16;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
            goto L_10256bcc;
        }
        eax = t16;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
L_10256bba: ;
E_10256bba:
        if (eax != 0u)
        {
E_10256bbe:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        }
E_10256bc2:
        if (ecx + 4u != edx)
        {
            eax = eax + 4u;
            ecx = ecx + 4u;
            goto L_10256bba;
        }
        eax = eax + 4u;
        ecx = ecx + 4u;
L_10256bcc: ;
E_10256bcc:
        xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, ebp) + (28), (uint32_t)(eax));
        xi_st8(XI_PTR(unsigned char *, ebp) + (32), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (32))));
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (36)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
E_10256be5:
            eax = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) - ecx) >> 3u);
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
E_10256be1:
            eax = 0u;
        }
E_10256bed:
        if ((int32_t)eax < 0)
        {
E_10256bf1:
            eax = 0u;
        }
E_10256bf3:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x0u;
        t17 = Allocator_Generic(eax * 8u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, ebp) + (36), (uint32_t)(t17));
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (36)) == xi_ld32(XI_PTR(unsigned char *, arg2) + (40)))
        {
            eax = t17;
            goto L_10256c28;
        }
        eax = t17;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
        esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
L_10256c10: ;
E_10256c10:
        if (eax != 0u)
        {
E_10256c14:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t18));
        }
E_10256c1e:
        if (esi + 8u != ecx)
        {
            eax = eax + 8u;
            esi = esi + 8u;
            goto L_10256c10;
        }
        eax = eax + 8u;
L_10256c28: ;
E_10256c28:
        xi_st32(XI_PTR(unsigned char *, ebp) + (40), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, ebp) + (44), (uint32_t)(eax));
    }
E_10256c2f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
