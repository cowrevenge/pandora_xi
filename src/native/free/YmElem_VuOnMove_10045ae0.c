/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10045ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_VuOnMove_10045ae0.h"
#include "CMoElem_AdvanceTimer_10044ae0.h"
#include "ElemFog_UpdateTransform_10044d40.h"
#include "YmElem_ComputeViewDepthKey_10044f10.h"
#include "YmElem_YmElem_BuildDrawMatrixAndTest_10045920.h"
#include "YmElem_YmElem_update_life_fade_100458f0.h"
#include "YmElem_fn_10047450_10047450.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"

uint32_t YmElem_VuOnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
double d12;
    double d15;
    double d18;
    double d5;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10045aecu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045aec;
    case 0x10045af0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045af0;
    case 0x10045afau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045afa;
    case 0x10045affu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045aff;
    case 0x10045b03u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045b03;
    case 0x10045b07u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045b07;
    case 0x10045b09u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045b09;
    case 0x10045b12u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045b12;
    case 0x10045b16u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045b16;
    case 0x10045b30u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045b30;
    case 0x10045b42u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045b42;
    case 0x10045b7cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045b7c;
    case 0x10045b97u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045b97;
    case 0x10045ba2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045ba2;
    case 0x10045ba9u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10045ba9;
    default: break;
    }
E_10045ae0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(CMoElem_AdvanceTimer(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fswx, in_zf, in_edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_10045af0;
    }
    eax = t1;
    edx = t2;
E_10045aec:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10045af0: ;
E_10045af0:
    if (xi_ld32(self + (252)) == 0u)
    {
        eax = xi_ld32(self + (252));
        goto L_10045b16;
    }
    eax = xi_ld32(self + (252));
E_10045afa:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10045b16;
E_10045aff:
    if (eax == 0u)
    {
E_10045b07:
        eax = 0u;
    }
    else
    {
E_10045b03:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10045b09:
    if (!(xi_ld8(XI_PTR(unsigned char *, eax) + (220)) & 1u)) goto L_10045b16;
E_10045b12:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10045b16: ;
E_10045b16:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (uint32_t)(uintptr_t)((YmElem_ComputeViewDepthKey(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t4 = (*out_edx);
    d5 = (double)xi_ldf32(self + (312));
    if (d5 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t3 & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t4;
    }
    else
    {
        eax = (t3 & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t4;
E_10045b30:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = (uint32_t)(uintptr_t)((ElemFog_UpdateTransform(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebp, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t7 = (*out_edx);
        *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
        t9 = (*out_edx);
        if (t8 == 0u)
        {
E_10045b7c:
            t19 = xi_ld32(self + (84));
            xi_st32(self + (144), (uint32_t)(t19));
            t20 = xi_ld32(self + (88));
            xi_st32(self + (148), (uint32_t)(t20));
            t21 = xi_ld32(self + (92));
            xi_st32(self + (152), (uint32_t)(t21));
            eax = t19;
            edx = t21;
        }
        else
        {
            eax = t8;
            edx = t9;
E_10045b42:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t11 = (*out_edx);
            d12 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (84)) * (double)xi_ldf32(XI_PTR(unsigned char *, t10) + (0)));
            xi_stf32(self + (144), (float)((float)d12));
            *out_edx = t11;
    t13 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t14 = (*out_edx);
            d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t13) + (4)) * (double)xi_ldf32(self + (88)));
            xi_stf32(self + (148), (float)((float)d15));
            *out_edx = t14;
    t16 = (uint32_t)(uintptr_t)((YmElem_fn_10047450((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t17 = (*out_edx);
            d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t16) + (8)) * (double)xi_ldf32(self + (92)));
            xi_stf32(self + (152), (float)((float)d18));
            eax = t16;
            edx = t17;
        }
E_10045b97:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t22 = (uint32_t)(uintptr_t)(YmElem_YmElem_BuildDrawMatrixAndTest(0u, (struct YmElem *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, eax, in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t23 = (*out_edx);
        if ((uint8_t)t22 == 0u)
        {
            eax = t22;
            edx = t23;
        }
        else
        {
            eax = t22;
            edx = t23;
E_10045ba2:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t24 = (uint32_t)(uintptr_t)(YmElem_YmElem_update_life_fade((struct YmElem *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
    }
E_10045ba9:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
