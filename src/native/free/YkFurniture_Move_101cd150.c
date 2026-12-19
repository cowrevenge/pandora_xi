/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cd150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_Move_101cd150.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_CanPutOn_101cec00.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_MoveChild_101cd290.h"
#include "YkFurniture_SetPosInt_101cdd90.h"
#include "YkFurniture_YkFurniture_Move_step_compute_101ccec0.h"
#include "YkMyroom_YkMyroom_GetGridHeight_101d5df0.h"

uint32_t YkFurniture_Move(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t1 = xi_ld32(self + (20)) + arg_0x4;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    t2 = arg2 + xi_ld32(self + (28));
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-12)));
    (YkFurniture_YkFurniture_Move_step_compute((struct YkFurniture *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-4)) != xi_ld32(self + (20)))
    {
        eax = xi_ld32(self + (20));
        edx = t3;
        ebp = xi_ld32(pnx_sp0 + (-4));
        goto L_101cd1a3;
    }
    ebp = xi_ld32(pnx_sp0 + (-4));
    if (arg_0x4 != xi_ld32(self + (28)))
    {
        eax = xi_ld32(self + (28));
        edx = arg_0x4;
        goto L_101cd1a3;
    }
    eax = xi_ld32(self + (28));
    return eax & 0xffffff00u;
L_101cd1a3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t4 = (uint32_t)(uintptr_t)(YkFurniture_CanBePut((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        if ((int32_t)xi_ld32(self + (108)) > 0)
        {
            ebx = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
L_101cd1bc: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t6 = arg_0x4 - xi_ld32(self + (28));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
                t7 = ebp - xi_ld32(self + (20));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
                *out_edx = t7;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                (YkFurniture_MoveChild(XI_CAST(unsigned char *, ecx), t7, t6), 0u);
                t8 = (*out_edx);
                edx = t8;
            }
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(self + (108)))
            {
                ebx = ebx + 1u;
                edi = edi + 4u;
                goto L_101cd1bc;
            }
        }
    }
    t9 = arg_0x4;
    xi_st32(self + (20), (uint32_t)(ebp));
    xi_st32(self + (28), (uint32_t)(t9));
    xi_st32(self + (24), (uint32_t)(0u));
    *out_eax = t9;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t10 = (uint32_t)(uintptr_t)((YkFurniture_CanPutOn((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t11 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        t12 = xi_ld32(self + (20));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t13 = (uint32_t)(uintptr_t)((YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t14 = (*out_edx);
        if ((int32_t)t12 >= (int32_t)(t13 + xi_ld32(self + (20)))) goto L_101cd26b;
        eax = t13 + xi_ld32(self + (20));
        edx = t14;
        ebx = t12;
L_101cd211: ;
        *out_eax = eax;
        *out_edx = edx;
        t15 = xi_ld32(self + (28));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t16 = (uint32_t)(uintptr_t)((YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t17 = (*out_edx);
        if ((int32_t)t15 >= (int32_t)(t16 + xi_ld32(self + (28))))
        {
            eax = t16 + xi_ld32(self + (28));
            edx = t17;
            goto L_101cd25c;
        }
        eax = t16 + xi_ld32(self + (28));
        edx = t17;
        edi = t15;
L_101cd222: ;
        if ((int32_t)ebx < 20)
        {
            if ((int32_t)edi < 26)
            {
                xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t18 = (YkMyroom_YkMyroom_GetGridHeight(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t19 = (*out_edx);
                if ((int32_t)t18 <= 0)
                {
                    eax = t18;
                    edx = t19;
                }
                else
                {
                    eax = t18;
                    edx = t19;
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                    t20 = (YkMyroom_YkMyroom_GetGridHeight(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t21 = (*out_edx);
                    xi_st32(self + (24), (uint32_t)(t20));
                    eax = t20;
                    edx = t21;
                }
            }
        }
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t22 = (uint32_t)(uintptr_t)((YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t23 = (*out_edx);
        if ((int32_t)(edi + 1u) < (int32_t)(t22 + xi_ld32(self + (28))))
        {
            eax = t22 + xi_ld32(self + (28));
            edx = t23;
            edi = edi + 1u;
            goto L_101cd222;
        }
        eax = t22 + xi_ld32(self + (28));
        edx = t23;
L_101cd25c: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t24 = (uint32_t)(uintptr_t)((YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t25 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int32_t)(t24 + xi_ld32(self + (20))))
        {
            eax = t24 + xi_ld32(self + (20));
            edx = t25;
            ebx = ebx + 1u;
            goto L_101cd211;
        }
    }
L_101cd26b: ;
    t26 = xi_ld32(self + (28));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t26));
    t27 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t27));
    t28 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t28));
    t29 = (uint32_t)(int8_t)xi_ld8(self + (6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
    *out_eax = t28;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t30 = (uint32_t)(uintptr_t)((YkFurniture_SetPosInt((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t29, t28, t27, t26, edx, 0u, t29, t26, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return (t30 & 0xffffff00u) | 1u;
    return eax;
}
