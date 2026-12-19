/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea716.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_End_102ea716.h"
#include "CD3DXRenderToEnvMap_EndScene_102ea642.h"

uint32_t CD3DXRenderToEnvMap_End(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-16)));
    t2 = CD3DXRenderToEnvMap_EndScene(XI_CAST(unsigned char *, t1), 0u, edi, in_edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t3;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
    }
    else
    {
        edx = t3;
        esi = t1;
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4));
        t7 = (*out_edx);
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (1136));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
        *out_edx = t7;
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (216))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8));
        t10 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u)
        {
            edx = t10;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
            edx = t10;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t11 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(0u));
            edx = t11;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t12 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(0u));
            edx = t12;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (1120)) != 1u)
        {
            xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
            edi = esi + 0x38u;
            loc_14 = in_edi;
            loc_8 = 2u;
L_102ea797: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (16)) == 0u)
                {
                    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) != 0u)
                    {
                        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))));
                        t14 = (*out_edx);
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                        t15 = arg_0x4;
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                        t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
                        t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t17));
                        *out_edx = t14;
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (112))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), 0u, 0u, (uint32_t)(uintptr_t)(t15), 0u);
                        t18 = (*out_edx);
                        if (arg_0x4 == 0u)
                        {
                            edx = t18;
                            loc_14 = xi_ld32(pnx_sp0 + (-20));
                            loc_8 = xi_ld32(pnx_sp0 + (-8));
                        }
                        else
                        {
                            eax = arg_0x4;
                            edx = t18;
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
                            t19 = (*out_edx);
                            arg_0x4 = (uint32_t)(0u);
                            edx = t19;
                            loc_14 = xi_ld32(pnx_sp0 + (-20));
                            loc_8 = xi_ld32(pnx_sp0 + (-8));
                        }
                    }
                }
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
                    t20 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
                    edx = t20;
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                }
            }
            xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
            if (loc_8 != 1u)
            {
                edi = edi + 4u;
                loc_8 = loc_8 - 1u;
                goto L_102ea797;
            }
            edi = loc_14;
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) == 0u)
            {
                edi = in_edi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
                t13 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0u));
                edx = t13;
                edi = in_edi;
            }
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (1120), (uint32_t)(0u));
        eax = 0u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
    return eax;
}
