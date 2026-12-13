/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_GetElem_1002c400.h"
#include "KzModelHd_SendTexture_1002a8b0.h"
#include "KzObject_fn_1002a750_1002a750.h"
#include "Vec3_MulInPlace_10027310.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "vec3_add_inplace_10026f20.h"

uint32_t KzObject_GetElem(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if (arg2 != 2u) goto L_1002c4b2;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-44)));
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = in_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = t1;
        goto L_1002c4c5;
    }
    eax = t1;
    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    edx = t2;
L_1002c42a: ;
    if (edx == arg1)
    {
        edx = edx + 1u;
        goto L_1002c43b;
    }
    edx = edx + 1u;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
    {
        eax = ecx + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        goto L_1002c42a;
    }
    eax = ecx + 4u;
L_1002c43b: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    (KzModelHd_SendTexture(XI_CAST(unsigned char *, t3), 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    d5 = (double)(float)(double)xi_ldf32(self + (36));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d5));
    d6 = (double)(float)(double)xi_ldf32(self + (44));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    d7 = (double)(float)(double)xi_ldf32(self + (40));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d7));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t8 = (Vec3_MulInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    t9 = (vec3_add_inplace(XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return (t9 & 0xffffff00u) | 1u;
L_1002c4b2: ;
    if ((xi_ld8(self + (48)) & 0x10u) == 0u)
    {
        eax = in_eax;
        goto L_1002c4c5;
    }
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
    t10 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t11 = in_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t10) + (0)) != 0u)
    {
        eax = t10;
        ecx = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        edx = t11;
        goto L_1002c4d0;
    }
    eax = t10;
L_1002c4c5: ;
    return eax & 0xffffff00u;
L_1002c4d0: ;
L_1002c4d4: ;
    if (edx == arg1)
    {
        edx = edx + 1u;
        goto L_1002c4e5;
    }
    edx = edx + 1u;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) != 0u)
    {
        eax = ecx + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        goto L_1002c4d4;
    }
    eax = ecx + 4u;
L_1002c4e5: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t12 = (KzObject_fn_1002a750(XI_CAST(struct KzObject *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), arg2, arg3, edx, edx, &pnx_callee_edx), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return (t12 & 0xffffff00u) | 1u;
    return eax;
}
