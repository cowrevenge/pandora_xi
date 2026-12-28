/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10159cc0_10159cc0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10159c80_10159c80.h"

uint32_t CTkInputCtrl_fn_10159cc0(uint32_t pnx_entry, struct CTkInputCtrl *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
double d12;
    double d15;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10159ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10159ce2;
    case 0x10159ce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10159ce9;
    case 0x10159cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10159cf3;
    case 0x10159cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10159cf8;
    default: break;
    }
E_10159cc0:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x3f800000u));
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = CKaTarget_GetTargetActor(XI_PTRP(unsigned char *, self), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != t3)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_10159ce9;
    }
    eax = t1;
E_10159ce2:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_10159ce9: ;
E_10159ce9:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (CTkInputCtrl_fn_10159c80(XI_CAST(uint32_t *, ecx), arg1, eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        edx = t5;
        goto L_10159cf8;
    }
    eax = t4;
E_10159cf3:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10159cf8: ;
E_10159cf8:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d8));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t11 = (*out_edx);
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, t10) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)d12));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, t14) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)d15));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t14 & 0xffffff00u) | 1u;
    return eax;
}
