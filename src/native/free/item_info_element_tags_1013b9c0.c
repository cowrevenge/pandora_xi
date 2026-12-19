/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013b9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_element_tags_1013b9c0.h"
#include "fn_10315210_10315210.h"
#include "free_strnicmp_10325d40_10325d40.h"

void item_info_element_tags(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(fn_10315210((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), 0x7bu, in_esi, eax, 0u, (uint32_t)(uintptr_t)(self), edx, esi, 0u, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1013bbdf;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
L_1013b9da: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = free_strnicmp_10325d40(esi, 0x1036fe58u, 5u, in_eax, 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = free_strnicmp_10325d40(esi, 0x1036fe50u, 5u, in_eax, 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 != 0u)
        {
            ecx = t10;
            edx = t11;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t14 = free_strnicmp_10325d40(esi, 0x1036fe48u, 5u, in_eax, 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (t14 != 0u)
            {
                ecx = t15;
                edx = t16;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t19 = free_strnicmp_10325d40(esi, 0x1036fe40u, 5u, in_eax, 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                if (t19 != 0u)
                {
                    ecx = t20;
                    edx = t21;
                    *out_ecx = ecx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    t24 = free_strnicmp_10325d40(esi, 0x1036fe38u, 5u, in_eax, 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
                    t25 = (*out_ecx);
                    t26 = (*out_edx);
                    if (t24 != 0u)
                    {
                        ecx = t25;
                        edx = t26;
                        *out_ecx = ecx;
                        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                        t29 = free_strnicmp_10325d40(esi, 0x1036fe30u, 5u, in_eax, 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
                        t30 = (*out_ecx);
                        t31 = (*out_edx);
                        if (t29 != 0u)
                        {
                            ecx = t30;
                            edx = t31;
                            *out_ecx = ecx;
                            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                            t34 = free_strnicmp_10325d40(esi, 0x1036fe28u, 5u, in_eax, 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
                            t35 = (*out_ecx);
                            t36 = (*out_edx);
                            if (t34 != 0u)
                            {
                                ecx = t35;
                                edx = t36;
                                *out_ecx = ecx;
                                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                                t39 = free_strnicmp_10325d40(esi, 0x1036fe20u, 5u, in_eax, 0u, 0u, (*out_ecx), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx));
                                t40 = (*out_ecx);
                                t41 = (*out_edx);
                                if (t39 != 0u)
                                {
                                    ecx = t40;
                                    edx = t41;
                                    esi = esi + 1u;
                                }
                                else
                                {
                                    eax = t39;
                                    ecx = (XI_GLOBAL(uint32_t, 0x1036fd44u));
                                    edx = esi;
L_1013bba9: ;
                                    t42 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                                    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t42));
                                    if ((uint8_t)t42 != 0u)
                                    {
                                        eax = (eax & 0xffffff00u) | t42;
                                        ecx = ecx + 1u;
                                        edx = edx + 1u;
                                        goto L_1013bba9;
                                    }
                                    ecx = ecx + 1u;
                                    eax = esi + 5u;
L_1013bbbd: ;
                                    t43 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                    xi_st8(XI_PTR(unsigned char *, eax) + (-3), (uint8_t)((uint8_t)t43));
                                    if ((uint8_t)t43 != 0u)
                                    {
                                        eax = eax + 1u;
                                        ecx = (ecx & 0xffffff00u) | t43;
                                        goto L_1013bbbd;
                                    }
                                    ecx = (ecx & 0xffffff00u) | t43;
                                    edx = 0xfffffffdu;
                                }
                            }
                            else
                            {
                                eax = t34;
                                ecx = (XI_GLOBAL(uint32_t, 0x1036fd40u));
                                edx = esi;
L_1013bb6d: ;
                                t37 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                                xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t37));
                                if ((uint8_t)t37 != 0u)
                                {
                                    eax = (eax & 0xffffff00u) | t37;
                                    ecx = ecx + 1u;
                                    edx = edx + 1u;
                                    goto L_1013bb6d;
                                }
                                eax = esi + 5u;
                                ecx = 0xfffffffbu;
L_1013bb81: ;
                                t38 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                xi_st8(XI_PTR(unsigned char *, eax) + (-3), (uint8_t)((uint8_t)t38));
                                if ((uint8_t)t38 != 0u)
                                {
                                    eax = eax + 1u;
                                    ecx = (ecx & 0xffffff00u) | t38;
                                    goto L_1013bb81;
                                }
                                ecx = (ecx & 0xffffff00u) | t38;
                                edx = 0xfffffffdu;
                            }
                        }
                        else
                        {
                            eax = t29;
                            ecx = (XI_GLOBAL(uint32_t, 0x1036fd3cu));
                            edx = esi;
L_1013bb31: ;
                            t32 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t32));
                            if ((uint8_t)t32 != 0u)
                            {
                                eax = (eax & 0xffffff00u) | t32;
                                ecx = ecx + 1u;
                                edx = edx + 1u;
                                goto L_1013bb31;
                            }
                            ecx = ecx + 1u;
                            eax = esi + 5u;
L_1013bb45: ;
                            t33 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                            xi_st8(XI_PTR(unsigned char *, eax) + (-3), (uint8_t)((uint8_t)t33));
                            if ((uint8_t)t33 != 0u)
                            {
                                eax = eax + 1u;
                                ecx = (ecx & 0xffffff00u) | t33;
                                goto L_1013bb45;
                            }
                            ecx = (ecx & 0xffffff00u) | t33;
                            edx = 0xfffffffdu;
                        }
                    }
                    else
                    {
                        eax = t24;
                        ecx = (XI_GLOBAL(uint32_t, 0x1036fd38u));
                        edx = esi;
L_1013baf2: ;
                        t27 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t27));
                        if ((uint8_t)t27 != 0u)
                        {
                            eax = (eax & 0xffffff00u) | t27;
                            ecx = ecx + 1u;
                            edx = edx + 1u;
                            goto L_1013baf2;
                        }
                        eax = esi + 5u;
                        ecx = 0xfffffffbu;
L_1013bb06: ;
                        t28 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                        xi_st8(XI_PTR(unsigned char *, eax) + (-3), (uint8_t)((uint8_t)t28));
                        if ((uint8_t)t28 != 0u)
                        {
                            eax = eax + 1u;
                            ecx = (ecx & 0xffffff00u) | t28;
                            goto L_1013bb06;
                        }
                        ecx = (ecx & 0xffffff00u) | t28;
                        edx = 0xfffffffdu;
                    }
                }
                else
                {
                    eax = t19;
                    ecx = (XI_GLOBAL(uint32_t, 0x1036fd34u));
                    edx = esi;
L_1013bab3: ;
                    t22 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t22));
                    if ((uint8_t)t22 != 0u)
                    {
                        eax = (eax & 0xffffff00u) | t22;
                        ecx = ecx + 1u;
                        edx = edx + 1u;
                        goto L_1013bab3;
                    }
                    ecx = ecx + 1u;
                    eax = esi + 5u;
L_1013bac7: ;
                    t23 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    xi_st8(XI_PTR(unsigned char *, eax) + (-3), (uint8_t)((uint8_t)t23));
                    if ((uint8_t)t23 != 0u)
                    {
                        eax = eax + 1u;
                        ecx = (ecx & 0xffffff00u) | t23;
                        goto L_1013bac7;
                    }
                    ecx = (ecx & 0xffffff00u) | t23;
                    edx = 0xfffffffdu;
                }
            }
            else
            {
                eax = t14;
                ecx = (XI_GLOBAL(uint32_t, 0x1036fd30u));
                edx = esi;
L_1013ba74: ;
                t17 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t17));
                if ((uint8_t)t17 != 0u)
                {
                    eax = (eax & 0xffffff00u) | t17;
                    ecx = ecx + 1u;
                    edx = edx + 1u;
                    goto L_1013ba74;
                }
                eax = esi + 5u;
                ecx = 0xfffffffbu;
L_1013ba88: ;
                t18 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                xi_st8(XI_PTR(unsigned char *, eax) + (-3), (uint8_t)((uint8_t)t18));
                if ((uint8_t)t18 != 0u)
                {
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | t18;
                    goto L_1013ba88;
                }
                ecx = (ecx & 0xffffff00u) | t18;
                edx = 0xfffffffdu;
            }
        }
        else
        {
            eax = t9;
            ecx = (XI_GLOBAL(uint32_t, 0x1036fd2cu));
            edx = esi;
L_1013ba35: ;
            t12 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t12));
            if ((uint8_t)t12 != 0u)
            {
                eax = (eax & 0xffffff00u) | t12;
                ecx = ecx + 1u;
                edx = edx + 1u;
                goto L_1013ba35;
            }
            ecx = ecx + 1u;
            eax = esi + 5u;
L_1013ba49: ;
            t13 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (-3), (uint8_t)((uint8_t)t13));
            if ((uint8_t)t13 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t13;
                goto L_1013ba49;
            }
            ecx = (ecx & 0xffffff00u) | t13;
            edx = 0xfffffffdu;
        }
    }
    else
    {
        eax = t4;
        ecx = (XI_GLOBAL(uint32_t, 0x1036fd28u));
        edx = esi;
L_1013b9f6: ;
        t7 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t7));
        if ((uint8_t)t7 != 0u)
        {
            eax = (eax & 0xffffff00u) | t7;
            ecx = ecx + 1u;
            edx = edx + 1u;
            goto L_1013b9f6;
        }
        eax = esi + 5u;
        ecx = 0xfffffffbu;
L_1013ba0a: ;
        t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (-3), (uint8_t)((uint8_t)t8));
        if ((uint8_t)t8 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t8;
            goto L_1013ba0a;
        }
        ecx = (ecx & 0xffffff00u) | t8;
        edx = 0xfffffffdu;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t44 = fn_10315210(ecx, XI_CAST(unsigned char *, esi), 0x7bu, in_esi, eax, 0u, ecx, edx, esi, 0u, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 != 0u)
    {
        ecx = t45;
        edx = t46;
        esi = t44;
        goto L_1013b9da;
    }
    eax = t44;
L_1013bbdf: ;
    return;
}
