/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102982c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass_102982c0.h"
#include "sqsnShadowVolumeSetPass_10297ce0.h"

uint32_t sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    int64_t q12;
    int64_t q6;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102982d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102982d2;
    case 0x102982d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102982d9;
    case 0x1029830au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029830a;
    case 0x10298311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10298311;
    case 0x10298342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10298342;
    case 0x10298349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10298349;
    default: break;
    }
E_102982c0:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (316));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_102982d2:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = (sqsnShadowVolumeSetPass(0u, XI_CAST(unsigned char *, ecx), 0u, in_ebp, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_102982d9:
    q6 = (int64_t)cow_muls(0x55555556u, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (324)));
    t7 = cow_qhi(q6) + (cow_qhi(q6) >> 0x1fu);
    *out_eax = cow_qhi(q6) >> 0x1fu;
    *out_edx = t7;
    t8 = (XI_GLOBAL(uint32_t, 0x1066941cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (280))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t8), 4u, 0u, (uint32_t)(uintptr_t)(t7));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1029830a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = (sqsnShadowVolumeSetPass(0u, XI_CAST(unsigned char *, ecx), 1u, in_ebp, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_10298311:
    q12 = (int64_t)cow_muls(0x55555556u, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (324)));
    t13 = cow_qhi(q12) + (cow_qhi(q12) >> 0x1fu);
    *out_eax = cow_qhi(q12) >> 0x1fu;
    *out_edx = t13;
    t14 = (XI_GLOBAL(uint32_t, 0x1066941cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (280))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t14), 4u, 0u, (uint32_t)(uintptr_t)(t13));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10298342:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t18 = (sqsnShadowVolumeSetPass(0u, XI_CAST(unsigned char *, ecx), 2u, in_ebp, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10298349:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
