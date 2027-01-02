/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013b9c0 */
#define XI_TYPED
#include "item_info_element_tags_1013b9c0.h"
#include "fn_10315210_10315210.h"

uintptr_t item_info_element_tags(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        l_4.f_0 = in_esi;
        t1 = (XI_AT(-16) fn_10315210(0u, (uintptr_t)self, arg1, 0x7bu, reg_eax, reg_ebx, reg_esi, reg_ebx, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_1013bbdf;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
L_1013b9da:;
    *out_ecx = ecx;
    t4 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)((struct o_1013b9c0_v24 *)esi), (uintptr_t)(&g_1036fe58), (uintptr_t)5u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        ecx = t5;
        edx = t6;
        *out_ecx = ecx;
        t9 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)((struct o_1013b9c0_v24 *)esi), (uintptr_t)(&g_1036fe50), (uintptr_t)5u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (t9 != 0)
        {
            ecx = t10;
            edx = t11;
            *out_ecx = ecx;
            t14 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)((struct o_1013b9c0_v24 *)esi), (uintptr_t)(&g_1036fe48), (uintptr_t)5u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (t14 != 0)
            {
                ecx = t15;
                edx = t16;
                *out_ecx = ecx;
                t19 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)((struct o_1013b9c0_v24 *)esi), (uintptr_t)(&g_1036fe40), (uintptr_t)5u);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                if (t19 != 0)
                {
                    ecx = t20;
                    edx = t21;
                    *out_ecx = ecx;
                    t24 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)((struct o_1013b9c0_v24 *)esi), (uintptr_t)(&g_1036fe38), (uintptr_t)5u);
                    t25 = (*out_ecx);
                    t26 = (*out_edx);
                    if (t24 != 0)
                    {
                        ecx = t25;
                        edx = t26;
                        *out_ecx = ecx;
                        t29 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)((struct o_1013b9c0_v24 *)esi), (uintptr_t)(&g_1036fe30), (uintptr_t)5u);
                        t30 = (*out_ecx);
                        t31 = (*out_edx);
                        if (t29 != 0)
                        {
                            ecx = t30;
                            edx = t31;
                            *out_ecx = ecx;
                            t34 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)((struct o_1013b9c0_v24 *)esi), (uintptr_t)(&g_1036fe28), (uintptr_t)5u);
                            t35 = (*out_ecx);
                            t36 = (*out_edx);
                            if (t34 != 0)
                            {
                                ecx = t35;
                                edx = t36;
                                *out_ecx = ecx;
                                t39 = XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)edx, 3u, (uintptr_t)((struct o_1013b9c0_v24 *)esi), (uintptr_t)(&g_1036fe20), (uintptr_t)5u);
                                t40 = (*out_ecx);
                                t41 = (*out_edx);
                                if (t39 != 0)
                                {
                                    ecx = t40;
                                    edx = t41;
                                    esi = (uintptr_t)(&((struct o_1013b9c0_v24 *)esi)->p_1);
                                }
                                else
                                {
                                    eax = t39;
                                    ecx = (uintptr_t)g_1036fd44;
                                    edx = (uintptr_t)((struct o_1013b9c0_v24 *)esi);
                                L_1013bba9:;
                                    t42 = *((uint8_t *)ecx);
                                    *((uint8_t *)edx) = (uint8_t)((uint8_t)t42);
                                    if (((uint8_t)t42) != 0u)
                                    {
                                        eax = ((uint32_t)eax & 0xffffff00u) | t42;
                                        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                                        edx = (uintptr_t)(((uint8_t *)edx) + (1));
                                        goto L_1013bba9;
                                    }
                                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                                    eax = (uintptr_t)(&((struct o_1013b9c0_v24 *)esi)->p_5);
                                L_1013bbbd:;
                                    t43 = *((uint8_t *)eax);
                                    ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t43);
                                    if (((uint8_t)t43) != 0u)
                                    {
                                        eax = (uintptr_t)(((uint8_t *)eax) + (1));
                                        ecx = ((uint32_t)ecx & 0xffffff00u) | t43;
                                        goto L_1013bbbd;
                                    }
                                    ecx = ((uint32_t)ecx & 0xffffff00u) | t43;
                                    edx = 0xfffffffdu;
                                }
                            }
                            else
                            {
                                eax = t34;
                                ecx = (uintptr_t)g_1036fd40;
                                edx = (uintptr_t)((struct o_1013b9c0_v24 *)esi);
                            L_1013bb6d:;
                                t37 = *((uint8_t *)ecx);
                                *((uint8_t *)edx) = (uint8_t)((uint8_t)t37);
                                if (((uint8_t)t37) != 0u)
                                {
                                    eax = ((uint32_t)eax & 0xffffff00u) | t37;
                                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                                    edx = (uintptr_t)(((uint8_t *)edx) + (1));
                                    goto L_1013bb6d;
                                }
                                eax = (uintptr_t)(&((struct o_1013b9c0_v24 *)esi)->p_5);
                                ecx = 0xfffffffbu;
                            L_1013bb81:;
                                t38 = *((uint8_t *)eax);
                                ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t38);
                                if (((uint8_t)t38) != 0u)
                                {
                                    eax = (uintptr_t)(((uint8_t *)eax) + (1));
                                    ecx = (((uint32_t)ecx) & 0xffffff00u) | t38;
                                    goto L_1013bb81;
                                }
                                ecx = (((uint32_t)ecx) & 0xffffff00u) | t38;
                                edx = 0xfffffffdu;
                            }
                        }
                        else
                        {
                            eax = t29;
                            ecx = (uintptr_t)g_1036fd3c;
                            edx = (uintptr_t)((struct o_1013b9c0_v24 *)esi);
                        L_1013bb31:;
                            t32 = *((uint8_t *)ecx);
                            *((uint8_t *)edx) = (uint8_t)((uint8_t)t32);
                            if (((uint8_t)t32) != 0u)
                            {
                                eax = ((uint32_t)eax & 0xffffff00u) | t32;
                                ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                                goto L_1013bb31;
                            }
                            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                            eax = (uintptr_t)(&((struct o_1013b9c0_v24 *)esi)->p_5);
                        L_1013bb45:;
                            t33 = *((uint8_t *)eax);
                            ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t33);
                            if (((uint8_t)t33) != 0u)
                            {
                                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                                ecx = ((uint32_t)ecx & 0xffffff00u) | t33;
                                goto L_1013bb45;
                            }
                            ecx = ((uint32_t)ecx & 0xffffff00u) | t33;
                            edx = 0xfffffffdu;
                        }
                    }
                    else
                    {
                        eax = t24;
                        ecx = (uintptr_t)g_1036fd38;
                        edx = (uintptr_t)((struct o_1013b9c0_v24 *)esi);
                    L_1013baf2:;
                        t27 = *((uint8_t *)ecx);
                        *((uint8_t *)edx) = (uint8_t)((uint8_t)t27);
                        if (((uint8_t)t27) != 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | t27;
                            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                            edx = (uintptr_t)(((uint8_t *)edx) + (1));
                            goto L_1013baf2;
                        }
                        eax = (uintptr_t)(&((struct o_1013b9c0_v24 *)esi)->p_5);
                        ecx = 0xfffffffbu;
                    L_1013bb06:;
                        t28 = *((uint8_t *)eax);
                        ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t28);
                        if (((uint8_t)t28) != 0u)
                        {
                            eax = (uintptr_t)(((uint8_t *)eax) + (1));
                            ecx = (((uint32_t)ecx) & 0xffffff00u) | t28;
                            goto L_1013bb06;
                        }
                        ecx = (((uint32_t)ecx) & 0xffffff00u) | t28;
                        edx = 0xfffffffdu;
                    }
                }
                else
                {
                    eax = t19;
                    ecx = (uintptr_t)g_1036fd34;
                    edx = (uintptr_t)((struct o_1013b9c0_v24 *)esi);
                L_1013bab3:;
                    t22 = *((uint8_t *)ecx);
                    *((uint8_t *)edx) = (uint8_t)((uint8_t)t22);
                    if (((uint8_t)t22) != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | t22;
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                        edx = (uintptr_t)(((uint8_t *)edx) + (1));
                        goto L_1013bab3;
                    }
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                    eax = (uintptr_t)(&((struct o_1013b9c0_v24 *)esi)->p_5);
                L_1013bac7:;
                    t23 = *((uint8_t *)eax);
                    ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t23);
                    if (((uint8_t)t23) != 0u)
                    {
                        eax = (uintptr_t)(((uint8_t *)eax) + (1));
                        ecx = ((uint32_t)ecx & 0xffffff00u) | t23;
                        goto L_1013bac7;
                    }
                    ecx = ((uint32_t)ecx & 0xffffff00u) | t23;
                    edx = 0xfffffffdu;
                }
            }
            else
            {
                eax = t14;
                ecx = (uintptr_t)g_1036fd30;
                edx = (uintptr_t)((struct o_1013b9c0_v24 *)esi);
            L_1013ba74:;
                t17 = *((uint8_t *)ecx);
                *((uint8_t *)edx) = (uint8_t)((uint8_t)t17);
                if (((uint8_t)t17) != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | t17;
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                    edx = (uintptr_t)(((uint8_t *)edx) + (1));
                    goto L_1013ba74;
                }
                eax = (uintptr_t)(&((struct o_1013b9c0_v24 *)esi)->p_5);
                ecx = 0xfffffffbu;
            L_1013ba88:;
                t18 = *((uint8_t *)eax);
                ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t18);
                if (((uint8_t)t18) != 0u)
                {
                    eax = (uintptr_t)(((uint8_t *)eax) + (1));
                    ecx = (((uint32_t)ecx) & 0xffffff00u) | t18;
                    goto L_1013ba88;
                }
                ecx = (((uint32_t)ecx) & 0xffffff00u) | t18;
                edx = 0xfffffffdu;
            }
        }
        else
        {
            eax = t9;
            ecx = (uintptr_t)g_1036fd2c;
            edx = (uintptr_t)((struct o_1013b9c0_v24 *)esi);
        L_1013ba35:;
            t12 = *((uint8_t *)ecx);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t12);
            if (((uint8_t)t12) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | t12;
                ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_1013ba35;
            }
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            eax = (uintptr_t)(&((struct o_1013b9c0_v24 *)esi)->p_5);
        L_1013ba49:;
            t13 = *((uint8_t *)eax);
            ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t13);
            if (((uint8_t)t13) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t13;
                goto L_1013ba49;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | t13;
            edx = 0xfffffffdu;
        }
    }
    else
    {
        eax = t4;
        ecx = (uintptr_t)g_1036fd28.f_0;
        edx = (uintptr_t)((struct o_1013b9c0_v24 *)esi);
    L_1013b9f6:;
        t7 = *((uint8_t *)ecx);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t7);
        if (((uint8_t)t7) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t7;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_1013b9f6;
        }
        eax = (uintptr_t)(&((struct o_1013b9c0_v24 *)esi)->p_5);
        ecx = 0xfffffffbu;
    L_1013ba0a:;
        t8 = *((uint8_t *)eax);
        ((uint8_t *)eax)[-3] = (uint8_t)((uint8_t)t8);
        if (((uint8_t)t8) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = (((uint32_t)ecx) & 0xffffff00u) | t8;
            goto L_1013ba0a;
        }
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t8;
        edx = 0xfffffffdu;
    }
    *out_edx = edx;
    {
        l_4.f_0 = in_esi;
        t44 = (XI_AT(-16) fn_10315210(0u, ecx, esi, 0x7bu, reg_eax, reg_ebx, reg_esi, reg_ebx, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 != 0)
    {
        ecx = t45;
        edx = t46;
        esi = t44;
        goto L_1013b9da;
    }
    eax = t44;
L_1013bbdf:;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_element_tags(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) item_info_element_tags((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
