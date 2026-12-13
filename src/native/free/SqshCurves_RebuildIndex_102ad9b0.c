/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ad9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_RebuildIndex_102ad9b0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"

void SqshCurves_RebuildIndex(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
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
    case 0x102ad9c0u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_102ad9c0;
    case 0x102ad9cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ad9ca;
    case 0x102ad9cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ad9cf;
    case 0x102ad9d5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ad9d5;
    case 0x102ad9d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ad9d7;
    case 0x102ad9ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ad9dd;
    case 0x102ad9e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ad9e4;
    case 0x102ad9f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ad9f7;
    case 0x102ada15u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ada15;
    case 0x102ada20u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ada20;
    case 0x102ada49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_102ada49;
    default: break;
    }
E_102ad9b0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) == 0u)
    {
E_102ad9c0:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) <= 0)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            esi = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
E_102ad9ca:
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
            edx = eax;
            esi = 0u;
L_102ad9cf: ;
E_102ad9cf:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) > (int32_t)esi)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_102ad9d5:
                esi = eax;
            }
E_102ad9d7:
            if (edx != 1u)
            {
                ecx = ecx + 4u;
                edx = edx - 1u;
                goto L_102ad9cf;
            }
            ecx = ecx + 4u;
            edx = edx - 1u;
        }
E_102ad9dd:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (80)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
E_102ad9e4:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = sqMemFree(eax, 0x103bef68u, 0x1ddu, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t2 = in_ecx;
            t3 = machine_edx;
            eax = t1;
            ecx = t2;
            edx = t3;
        }
E_102ad9f7:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t4 = (SqMem_AllocZeroed(esi, 4u, 0x103bef68u, 0x1dfu, eax, ecx, 0u, edx, esi, &pnx_callee_eax), 0u);
        t5 = in_ecx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (80), (uint32_t)(t4));
        if ((int32_t)esi <= 0)
        {
            eax = 0u;
            ecx = t5;
            goto L_102ada20;
        }
        eax = 0u;
L_102ada15: ;
E_102ada15:
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + t6), (uint32_t)(eax));
        if ((int32_t)(eax + 1u) < (int32_t)esi)
        {
            eax = eax + 1u;
            goto L_102ada15;
        }
        eax = eax + 1u;
        ecx = t6;
L_102ada20: ;
E_102ada20:
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t7;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a9f10u)(t7, in_esi, in_edi);
        t9 = in_ecx;
        t10 = machine_edx;
        *out_ecx = t9;
        *out_edx = t10;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102ad1f0u)(arg1, t7, in_esi);
        t11 = in_ecx;
        t12 = machine_edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        *out_eax = t13;
        *out_ecx = t11;
        *out_edx = t12;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t14 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a9f50u)(t13, arg1, t7);
        t15 = in_ecx;
        t16 = machine_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x102ad790u)(arg1);
        xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0x102b3360u));
    }
E_102ada49:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
