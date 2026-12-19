/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_get_target_screen_pos_10159d40.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10159c80_10159c80.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CKaTarget_get_target_screen_pos(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d14;
    double d17;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_10159dc1;
    ecx = t2;
    edx = t3;
    esi = t1;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t4 = (CTkInputCtrl_fn_10159c80(XI_CAST(uint32_t *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    if ((uint8_t)t4 == 0u)
    {
        ecx = esi;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (636))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    else
    {
        ecx = esi;
        d5 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d5));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (640))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    if ((uint8_t)eax == 0u) goto L_10159dc1;
    *out_edx = edx;
    d14 = (double)xi_ldf32(pnx_sp0 + (-16));
    xi_fpush(pnx_st, pnx_top, d14);
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    d17 = (double)xi_ldf32(pnx_sp0 + (-12));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t15));
    xi_fpush(pnx_st, pnx_top, d17);
    t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t19 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)t18));
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = t19;
    return (t18 & 0xffffff00u) | 1u;
L_10159dc1: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)(0u));
    return arg1 & 0xffffff00u;
    return eax;
}
