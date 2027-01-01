/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103182ff.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cftog_103182ff_103182ff.h"
#include "free_fptostr_10323965_10323965.h"
#include "free_cftoe2_10318141_10318141.h"
#include "free_cftof2_10318258_10318258.h"
#include "free_fltout2_103239dc_103239dc.h"

void free_cftog_103182ff(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x10318352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10318352;
    case 0x10318356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10318356;
    case 0x1031835au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1031835a;
    case 0x10318361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10318361;
    case 0x10318364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10318364;
    case 0x10318378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10318378;
    case 0x1031838du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1031838d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_stf64(pnx_sp0 + (-72), (double)(xi_ldf64(XI_PTR(unsigned char *, arg1))));
    *out_edx = in_edx;
    d1 = xi_ldf64(XI_PTR(unsigned char *, arg1));
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(cow_dlo(d1))); xi_st32(pnx_sp0 + (-68), (uint32_t)(cow_dhi(d1))); free_fltout2_103239dc(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x4cu), out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = arg2 + (xi_ld32(pnx_sp0 + (-20)) == 0x2du);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t4));
    *out_ecx = t2;
    *out_edx = t3;
    t5 = xi_ld32(pnx_sp0 + (-16));
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); free_fptostr_10323965(0u, arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), t4, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((int32_t)(xi_ld32(pnx_sp0 + (-16)) - 1u) < -4)
    {
        ecx = (t6 & 0xffffff00u) | (int32_t)(t5 - 1u) < (int32_t)(xi_ld32(pnx_sp0 + (-16)) - 1u);
        edx = t7;
        goto L_10318378;
    }
    eax = xi_ld32(pnx_sp0 + (-16)) - 1u;
    ecx = (t6 & 0xffffff00u) | (int32_t)(t5 - 1u) < (int32_t)(xi_ld32(pnx_sp0 + (-16)) - 1u);
    edx = t7;
    edi = t4;
    E_10318352: ;
    if ((int32_t)eax >= (int32_t)arg3) goto L_10318378;
    E_10318356: ;
    if ((uint8_t)ecx == 0u) goto L_10318364;
L_1031835a: ;
    E_1031835a: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
        edi = edi + 1u;
        goto L_1031835a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    edi = edi + 1u;
    E_10318361: ;
    xi_st8(XI_PTR(unsigned char *, edi - 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi - 2u)) & (uint8_t)eax));
L_10318364: ;
    E_10318364: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    { xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi)); free_cftof2_10318258(XI_CAST(unsigned char *, (*out_ecx)), 1u, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x4cu), arg3, out_ecx, out_edx); }
L_1031838d: ;
    E_1031838d: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_10318378: ;
    E_10318378: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    { xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi)); free_cftoe2_10318141((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 1u, arg2, arg3, arg4, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx); }
    goto L_1031838d;
    return;
}
